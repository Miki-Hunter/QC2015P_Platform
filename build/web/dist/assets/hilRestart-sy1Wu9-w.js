async function o({timeoutMs:n=2e4,intervalMs:r=400,onWait:a}={}){try{await fetch("/api/app/restart",{cache:"no-store"})}catch{}const e=Date.now();for(;Date.now()-e<n;){if(a)try{a(Date.now()-e)}catch{}await new Promise(t=>setTimeout(t,r));try{const t=await fetch("/api/status",{cache:"no-store"});if(t.ok)return await t.json(),{ok:!0,elapsed:Date.now()-e}}catch{}}return{ok:!1,elapsed:Date.now()-e}}function c(){return window.confirm(`重启 QC2015P_HIL.exe？

会先停止 SECC/EVCC 模型与录制、关闭 CAN 设备，约 3 秒后自动重启。
重启后不会自动重连 CAN（需要重新点击连接或由脚本的「连接CAN」积木连接）。`)}export{c,o as r};
