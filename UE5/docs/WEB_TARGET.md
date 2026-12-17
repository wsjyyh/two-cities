# 浏览器版本：能力与边界

## 先做桌面母版
高画质母版以 Unreal Engine 5.9 原生桌面构建为准，验证 Nanite 场景、Lumen 光照、Virtual Shadow Maps、角色、动画、Sequencer 和声音设计。

## UE 5.9 Web 目标
Epic 在 UE 5.9 公告中说明：Unreal Engine 可通过 WebAssembly 与 WebGPU 运行在浏览器中，但目前属于 **Experimental**；需要源码构建和 C++ 项目，使用移动渲染器，Chrome 是当前推荐体验环境。

因此，浏览器目标不是把桌面构建一键上传 GitHub Pages。Web 渲染路径与桌面 Deferred 渲染路径不同，不能承诺 Nanite/Lumen/光追等桌面效果完整保留。必须单独制作 Web 画质档、资源流送、输入适配、内存预算和浏览器兼容测试。GitHub Pages 只能托管静态文件；高质量实时体验还需评估资源体积、CDN、服务端和设备性能。

## 交付顺序
1. 先在桌面 UE 5.9 做出有说服力的画质样板。
2. 在同一关卡上制作 Web 兼容渲染档。
3. 通过 Chrome/WebGPU 在目标电脑上测试，再决定是否作为主要试玩入口。
4. 若 Web 画质损失不可接受，提供桌面高画质构建，同时保留 Web 轻量试玩版。

不把实验性 Web 目标描述为成熟的 AAA 浏览器部署方案。
