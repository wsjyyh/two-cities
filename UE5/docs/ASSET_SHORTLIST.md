# 免费资源首轮清单（GTX 1650 4 GB）

本清单只保留免费资源。优先下载小型 GLB/FBX 与 1K/2K 材质；先用网页预览确认外观，再决定是否导入 Unreal。以下资源并非完整成品关卡，仍需要重新布景、材质调整、灯光和镜头设计。

## 先在浏览器直接预览

### 1. Abandoned Train Station — Mint
- 页面/3D 预览/下载：https://mint.gg/free-3d-models/abandoned-train-station
- 4.1 MB GLB，18,772 triangles，3 张内嵌纹理，静态单体模型。
- CC0 1.0；可免费修改和用于商业项目，无需署名。
- 用途：临川站旧建筑或远景道具。它是一个小型单体模型，不是可直接游玩的完整车站。

### 2. Train Station Platform — Mint
- 页面/3D 预览/下载：https://mint.gg/free-3d-models/train-station-platform
- 1.9 MB GLB，19,692 triangles，3 张内嵌纹理，静态单体模型。
- CC0 1.0；可免费修改和用于商业项目，无需署名。
- 用途：站台雨棚、候车座椅和局部近景。

### 3. Blue Metro Train Car — Mint
- 页面/3D 预览/下载：https://mint.gg/free-3d-models/blue-metro-train-car
- 1.9 MB GLB，18,640 triangles，3 张内嵌纹理，静态单体模型。
- CC0 1.0；可免费修改和用于商业项目，无需署名。
- 用途：列车车厢外观。模型略带风格化，需检查实际比例并扩展车体。

### 4. 其他免费列车
- 浏览免费列车集合：https://mint.gg/free-3d-models/collection/trains-and-transit-vehicles/realistic
- 集合中列出多款免费 CC0 列车模型；逐个预览，优先选 1–3 MB 的单体模型。
- 注意：这些多为静态模型，没有骨骼、车门或轮子动画。

### 5. Cozy Trains & Railway Kit — Grab3D
- Kit 预览与下载：https://grab3d.com/kits/cozy-trains/
- 30 个模型、4 个类别、GLB 总计约 56 MB；CC0。
- 包含机车、车厢、轨道、站台、候车座椅、时钟、售票机、信号灯和行李车。
- 优点：资源成套、单体文件小、适合 GTX 1650 先搭建可运行的车站测试关卡。
- 限制：明确是柔和粉彩的 stylized/cozy 风格，不是写实 AAA 资产；可用于验证布局和玩法，不能直接当作最终美术风格。

## 免费材质与城市组件

### Poly Haven
- https://polyhaven.com/
- HDRI、照片扫描 PBR 纹理和 3D 模型；全部 CC0。
- 推荐下载 1K 或 2K 的混凝土、沥青、金属、玻璃周边、木材纹理。不要在 4 GB 显存机器上大量使用 4K/8K 贴图。

### ambientCG
- https://ambientcg.com/
- 免费 PBR 材质、HDRI 和模型；全部 CC0。
- 例如 Concrete 005：https://ambientcg.com/view?id=Concrete005
- 优先选择 1K/2K JPG 贴图包，避免 4K/8K 贴图常驻显存。

### Quaternius Modular Streets
- https://quaternius.com/packs/modularstreets.html
- 25 个街道模块，FBX/OBJ/Blend，CC0。
- 风格较简化，适合道路和街区布局，不应作为写实近景的最终资产。

## 免费 Unreal 样例工程

### Stack O Bot — Epic Games
- https://www.fab.com/listings/b4dfff49-0e7d-4c4b-a6c5-8a0315831c9c
- 免费 UE 5.6 样例，偏风格化，官方说明其面向从移动设备到高端 PC 的广泛设备。
- 适合先测试编辑器、角色控制、交互、关卡流程和项目导入；它不是写实画质样板。
- 如需打开该样例，按 Fab 页面显示的兼容引擎版本操作；不要覆盖本项目文件。

## 暂不下载：City Sample
- Fab 页面：https://www.fab.com/listings/4898e707-7855-404b-af0e-a505ee690e68
- 虽然免费，但 Epic 官方建议 64 GB RAM、RTX 2080/AMD Radeon 6000 级显卡和至少 8 GB VRAM。
- 当前电脑只有 16 GB RAM、GTX 1650 4 GB，不适合作为首轮测试；不要为了它浪费下载空间。

## 首轮推荐顺序
1. 浏览器预览 Abandoned Train Station、Train Station Platform、Blue Metro Train Car。
2. 选择喜欢的模型下载 FBX/GLB；保留原许可说明。
3. 只下载 1K/2K 的 Poly Haven 或 ambientCG 材质。
4. 在低显存 UE 项目里先放一个车站模型、一段站台和一节列车，测试材质、烘焙灯光、阴影与帧时间。
5. 确认稳定后再扩大到完整小场景。

## 许可与版本管理
- CC0 表示相应模型/材质可按 CC0 条款使用；每个资源仍应保存其原始许可页面和下载来源。
- Fab 样例工程遵循其适用的 Epic/Fab 许可，不要把整个样例工程或原始第三方资产重新打包成独立资产出售。
- 不把第三方原始二进制资产提交到公开 Git 仓库；通过 Git LFS 或私有资产库管理。
