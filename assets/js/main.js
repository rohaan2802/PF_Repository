(function(){
  var root=document.documentElement;
  var themeBtn=document.getElementById('theme-toggle');
  function setTheme(t){root.setAttribute('data-theme',t);try{localStorage.setItem('pf-theme',t)}catch(e){}
    themeBtn.setAttribute('aria-label',t==='dark'?'Switch to light theme':'Switch to dark theme');
    var m=document.querySelector('meta[name="theme-color"]');if(m)m.setAttribute('content',t==='dark'?'#0b1220':'#f8fafc');}
  setTheme(root.getAttribute('data-theme')||'light');
  themeBtn.addEventListener('click',function(){setTheme(root.getAttribute('data-theme')==='dark'?'light':'dark')});

  var menuBtn=document.getElementById('menu-toggle'),links=document.getElementById('nav-links');
  menuBtn.addEventListener('click',function(){var o=links.classList.toggle('open');menuBtn.setAttribute('aria-expanded',o);menuBtn.setAttribute('aria-label',o?'Close menu':'Open menu')});
  links.addEventListener('click',function(e){if(e.target.tagName==='A'){links.classList.remove('open');menuBtn.setAttribute('aria-expanded','false');menuBtn.setAttribute('aria-label','Open menu')}});
  document.addEventListener('keydown',function(e){if(e.key==='Escape'&&links.classList.contains('open')){links.classList.remove('open');menuBtn.setAttribute('aria-expanded','false');menuBtn.setAttribute('aria-label','Open menu');menuBtn.focus()}});

  var navA=[].slice.call(links.querySelectorAll('a'));
  var secs=[].slice.call(document.querySelectorAll('main section[id]'));
  var nav=document.querySelector('.nav'),spyPending=false;
  function updateActiveLink(){
    spyPending=false;
    var line=nav.getBoundingClientRect().bottom+12,current='';
    secs.forEach(function(s){if(s.getBoundingClientRect().top<=line)current=s.id});
    if(window.scrollY+window.innerHeight>=document.documentElement.scrollHeight-3)current='author';
    navA.forEach(function(a){
      var on=a.getAttribute('href')==='#'+current&&current!=='';
      a.classList.toggle('active',on);
      if(on)a.setAttribute('aria-current','location');else a.removeAttribute('aria-current');
    });
  }
  function queueActiveLink(){if(!spyPending){spyPending=true;requestAnimationFrame(updateActiveLink)}}
  window.addEventListener('scroll',queueActiveLink,{passive:true});
  window.addEventListener('resize',queueActiveLink);
  window.addEventListener('hashchange',queueActiveLink);
  updateActiveLink();
  if('IntersectionObserver' in window){
    var rv=new IntersectionObserver(function(es){es.forEach(function(en){if(en.isIntersecting){en.target.classList.add('in');rv.unobserve(en.target)}})},{rootMargin:'0px 0px -8% 0px'});
    document.querySelectorAll('.reveal').forEach(function(el){rv.observe(el)});
  }else{document.querySelectorAll('.reveal').forEach(function(el){el.classList.add('in')})}

  document.addEventListener('click',function(e){var b=e.target.closest('.btn');if(!b)return;
    var r=b.getBoundingClientRect(),s=Math.max(r.width,r.height),sp=document.createElement('span');
    sp.className='ripple';sp.style.width=sp.style.height=s+'px';sp.style.left=(e.clientX-r.left-s/2)+'px';sp.style.top=(e.clientY-r.top-s/2)+'px';
    b.appendChild(sp);setTimeout(function(){sp.remove()},650)});

  var top=document.getElementById('to-top');
  window.addEventListener('scroll',function(){top.classList.toggle('show',window.scrollY>700)},{passive:true});
  top.addEventListener('click',function(){window.scrollTo({top:0})});

  document.querySelectorAll('.code-wrap').forEach(function(w){
    var b=w.querySelector('.copy'),pre=w.querySelector('pre');
    b.addEventListener('click',function(){var c=pre.querySelector('code');var txt=(c||pre).innerText;
      (navigator.clipboard?navigator.clipboard.writeText(txt):Promise.reject()).then(function(){b.textContent='Copied!'},function(){b.textContent='Press Ctrl+C'});
      setTimeout(function(){b.textContent='Copy'},1600)})});

  var shots=[].slice.call(document.querySelectorAll('.shot'));
  var chips=[].slice.call(document.querySelectorAll('.chip'));
  var q=document.getElementById('search'),empty=document.getElementById('no-results');
  var cat='all';
  function filter(){var term=(q.value||'').trim().toLowerCase(),n=0;
    shots.forEach(function(s){var ok=(cat==='all'||s.dataset.cat===cat)&&(!term||s.textContent.toLowerCase().indexOf(term)>-1);s.classList.toggle('hide',!ok);if(ok)n++});
    document.querySelectorAll('[data-searchable]').forEach(function(el){var ok=!term||el.textContent.toLowerCase().indexOf(term)>-1;el.classList.toggle('hide',!ok);if(ok&&term&&el.tagName==='DETAILS')el.open=true});
    empty.style.display=n?'none':'block';}
  chips.forEach(function(c){c.addEventListener('click',function(){cat=c.dataset.filter;chips.forEach(function(x){x.setAttribute('aria-pressed',x===c)});filter()})});
  q.addEventListener('input',filter);

  var lb=document.getElementById('lightbox'),lbViewport=lb.querySelector('.lb-viewport'),lbImg=lbViewport.querySelector('img');
  var loadingStatus=lb.querySelector('.lb-loading');
  var lbCap=lb.querySelector('p'),prevBtn=lb.querySelector('.prev'),nextBtn=lb.querySelector('.next');
  var zoomIn=lb.querySelector('.zoom-in'),zoomOut=lb.querySelector('.zoom-out'),zoomReset=lb.querySelector('.zoom-reset');
  var idx=0,lastFocus=null,zoom=1,loadRequest=0,priorBodyOverflow='';
  function visible(){return shots.filter(function(s){return !s.classList.contains('hide')})}
  function zoomControls(){
    zoomReset.textContent=Math.round(zoom*100)+'%';
    zoomOut.disabled=zoom<=1.001;zoomIn.disabled=zoom>=2.999;
    prevBtn.disabled=nextBtn.disabled=zoom>1.001;
  }
  function renderZoom(center){
    if(!lb.classList.contains('open')||!lbImg.naturalWidth||!lbViewport.clientWidth||!lbViewport.clientHeight)return false;
    var fit=Math.min(lbViewport.clientWidth/lbImg.naturalWidth,lbViewport.clientHeight/lbImg.naturalHeight,1);
    lbViewport.classList.toggle('zoomed',zoom>1.001);
    lbImg.style.width=Math.round(lbImg.naturalWidth*fit*zoom)+'px';
    lbImg.style.height=Math.round(lbImg.naturalHeight*fit*zoom)+'px';
    if(center)requestAnimationFrame(function(){lbViewport.scrollLeft=(lbViewport.scrollWidth-lbViewport.clientWidth)/2;lbViewport.scrollTop=(lbViewport.scrollHeight-lbViewport.clientHeight)/2});
    return true;
  }
  function setZoom(value,center){zoom=Math.min(3,Math.max(1,value));zoomControls();renderZoom(center!==false)}
  function revealWhenReady(request,attempt){
    requestAnimationFrame(function(){
      if(request!==loadRequest||!lb.classList.contains('open'))return;
      if(renderZoom(true))lb.classList.remove('loading');
      else if(attempt<8)revealWhenReady(request,attempt+1);
      else loadingStatus.textContent='This screenshot could not be displayed.';
    });
  }
  function show(i){var v=visible();if(!v.length)return;idx=(i+v.length)%v.length;var s=v[idx],im=s.querySelector('img');
    var request=++loadRequest;lb.classList.add('loading');loadingStatus.textContent='Loading screenshot…';
    zoom=1;zoomControls();lbViewport.classList.remove('zoomed');lbViewport.scrollLeft=lbViewport.scrollTop=0;
    lbImg.style.width=lbImg.style.height='';lbImg.src=s.dataset.full;lbImg.alt=im.alt;
    lbCap.textContent=(idx+1)+' / '+v.length+' — '+s.querySelector('figcaption').firstChild.textContent.trim();
    var ready=typeof lbImg.decode==='function'?lbImg.decode():new Promise(function(resolve,reject){
      if(lbImg.complete&&lbImg.naturalWidth)resolve();
      else{lbImg.addEventListener('load',resolve,{once:true});lbImg.addEventListener('error',reject,{once:true})}
    });
    ready.then(function(){revealWhenReady(request,0)}).catch(function(){if(request===loadRequest&&lb.classList.contains('open'))loadingStatus.textContent='This screenshot could not be loaded.'});
  }
  function open(s){lastFocus=document.activeElement;priorBodyOverflow=document.body.style.overflow;lb.classList.add('open');document.body.style.overflow='hidden';show(visible().indexOf(s));lb.querySelector('.close').focus()}
  function close(){loadRequest++;lb.classList.remove('open','loading');document.body.style.overflow=priorBodyOverflow;zoom=1;zoomControls();if(lastFocus)lastFocus.focus()}
  function resizeViewer(){if(lb.classList.contains('open')&&!lb.classList.contains('loading'))renderZoom(false)}
  window.addEventListener('resize',resizeViewer);
  if(window.visualViewport)window.visualViewport.addEventListener('resize',resizeViewer);
  if('ResizeObserver' in window)new ResizeObserver(resizeViewer).observe(lbViewport);
  shots.forEach(function(s){s.querySelector('button').addEventListener('click',function(){open(s)})});
  lb.querySelector('.close').addEventListener('click',close);
  prevBtn.addEventListener('click',function(){if(zoom<=1.001)show(idx-1)});
  nextBtn.addEventListener('click',function(){if(zoom<=1.001)show(idx+1)});
  zoomIn.addEventListener('click',function(){setZoom(zoom+.5)});
  zoomOut.addEventListener('click',function(){setZoom(zoom-.5)});
  zoomReset.addEventListener('click',function(){setZoom(1)});
  zoomControls();
  lb.addEventListener('click',function(e){if(e.target===lb)close()});
  document.addEventListener('keydown',function(e){if(!lb.classList.contains('open'))return;
    if(e.key==='Escape')close();
    else if(e.key==='ArrowRight'||e.key==='ArrowLeft'){
      e.preventDefault();var dir=e.key==='ArrowRight'?1:-1;
      if(zoom>1.001)lbViewport.scrollBy({left:dir*lbViewport.clientWidth*.3,behavior:'smooth'});else show(idx+dir);
    }else if(e.key==='+'||e.key==='='){e.preventDefault();setZoom(zoom+.5)}
    else if(e.key==='-'){e.preventDefault();setZoom(zoom-.5)}
    else if(e.key==='0'){e.preventDefault();setZoom(1)}
    else if(e.key==='Tab'){var f=[].slice.call(lb.querySelectorAll('button:not(:disabled)'));var i=f.indexOf(document.activeElement);e.preventDefault();f[(i+(e.shiftKey?-1:1)+f.length)%f.length].focus()}});
  var sx=0,sy=0,swipeReady=false,hadMultiple=false,pinchDistance=0,pinchZoom=1,drag=null;
  function distance(t){var dx=t[0].clientX-t[1].clientX,dy=t[0].clientY-t[1].clientY;return Math.hypot(dx,dy)}
  lbViewport.addEventListener('touchstart',function(e){
    if(e.touches.length>=2){hadMultiple=true;swipeReady=false;pinchDistance=distance(e.touches);pinchZoom=zoom}
    else if(e.touches.length===1&&!hadMultiple){sx=e.touches[0].clientX;sy=e.touches[0].clientY;swipeReady=zoom<=1.001}
  },{passive:true});
  lbViewport.addEventListener('touchmove',function(e){
    if(e.touches.length>=2&&pinchDistance){e.preventDefault();setZoom(pinchZoom*distance(e.touches)/pinchDistance,false)}
  },{passive:false});
  lbViewport.addEventListener('touchend',function(e){
    if(e.touches.length)return;
    if(!hadMultiple&&swipeReady&&zoom<=1.001&&e.changedTouches.length){
      var t=e.changedTouches[0],dx=t.clientX-sx,dy=t.clientY-sy;
      if(Math.abs(dx)>50&&Math.abs(dx)>Math.abs(dy)*1.3)show(idx+(dx<0?1:-1));
    }
    swipeReady=false;hadMultiple=false;pinchDistance=0;
  },{passive:true});
  lbViewport.addEventListener('pointerdown',function(e){
    if(zoom<=1.001||e.pointerType!=='mouse'||e.button!==0)return;
    drag={x:e.clientX,y:e.clientY,left:lbViewport.scrollLeft,top:lbViewport.scrollTop};lbViewport.setPointerCapture(e.pointerId);
  });
  lbViewport.addEventListener('pointermove',function(e){if(drag){lbViewport.scrollLeft=drag.left-(e.clientX-drag.x);lbViewport.scrollTop=drag.top-(e.clientY-drag.y)}});
  lbViewport.addEventListener('pointerup',function(){drag=null});
  lbViewport.addEventListener('pointercancel',function(){drag=null});
})();
