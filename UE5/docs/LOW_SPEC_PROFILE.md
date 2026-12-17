# GTX 1650 4 GB / 16 GB RAM 低显存配置

## 目标设备
- CPU：AMD Ryzen 5 4600H
- GPU：NVIDIA GeForce GTX 1650 Laptop GPU，4 GB VRAM
- RAM：16 GB
- 当前可用磁盘空间约：116 GB（根据用户提供的磁盘占用信息推算）

## 技术判断
Epic 对 UE5 的推荐开发配置为 32 GB 系统内存和至少 8 GB 显存。Epic 的 UE5.9 功能表将 Lumen GI/Reflections 的 NVIDIA 门槛列为 RTX 2000 系列或更新型号；因此 GTX 1650 不应作为本项目 Lumen 的目标卡。MetaHuman Creator/Animator 的推荐硬件为 RTX 3070 级别、8 GB 显存和 32 GB RAM。City Sample 官方建议 64 GB RAM、RTX 2080/AMD Radeon 6000 级别以及至少 8 GB VRAM。

## 本项目的取舍
- 关闭 Lumen、Lumen Reflections、Nanite 和 Virtual Shadow Maps。
- 采用静态/烘焙光照、Lightmass、Reflection Capture 和常规阴影。
- 使用普通 Static Mesh 与手工 LOD；近景资产优先保证轮廓、法线和材质，不堆高面数。
- 使用 1K 贴图为主，少量 2K 贴图；避免 4K/8K 贴图常驻显存。
- 控制场景为单一小型车站关卡，使用 Cull Distance、LOD、HLOD 和合理的视距。
- 关闭体积雾、动态景深和高成本实时反射；雨效使用低数量 Niagara 粒子与材质效果。
- 默认使用 75% Screen Percentage、1200 MB Texture Streaming Pool 起步；根据实测 GPU Memory 与帧时间调整。
- 在笔记本电源接通、Windows 设置为高性能、UE Editor 视口关闭 Realtime 或使用 Low/Medium Scalability 的条件下测试。

## 画面质量策略
不靠昂贵实时全局光照堆性能，而靠：
1. 可信的 PBR Base Color / Normal / Roughness；
2. 精心布置的静态主光、补光和反射捕捉；
3. 雨夜湿地材质中的局部粗糙度与反射变化；
4. 近景资产的高质量建模与贴图；
5. 镜头构图、景深控制和色彩管理。

## 资源管理
磁盘剩余空间约 116 GB，不建议同时安装多个 UE 主版本或下载 City Sample / 大型演示项目。先安装一个引擎版本和一个小型样例，保留至少 25–30 GB 空间给 Windows、着色器缓存和项目临时文件。

## 首轮测试标准
- 编辑器空场景稳定打开。
- 单个 3D 模型与少量灯光的测试关卡可流畅旋转/运行。
- 目标是先在 720p–900p 内部渲染分辨率达到稳定体验，再逐步尝试 1080p。
- 所有帧率目标必须由实际 GPU/CPU Frame Time 记录，不预先承诺 60 FPS。
