# 首轮资产采购/制作候选清单

本清单用于评估，不代表已购买、已下载或已导入。任何付费资产在获得明确预算和许可确认前都不采购。

## 车站环境候选

### Train Station 3D Environment — Sector Zero Publishing
- Fab 页面：https://www.fab.com/listings/91de77cd-5c51-4ce3-9626-5e027cccbe5b
- 页面说明：249+ 资产，支持 Nanite 与 Lumen，4K PBR 贴图，模块化站台/建筑组件，包含演示关卡。
- 页面注明其示例以 RTX 3090 在 Cinematic 设置下达到平均 60+ FPS；这只是发布者在其测试场景中的说明，不是本项目的性能保证。
- 评估重点：现代站厅的建筑语言是否适合临川站；列车是否能用于可交互演出；材质能否适配雨夜美术；授权是否允许本项目最终分发。

### Victorian Train Station — Snaptoon
- Fab 页面：https://www.fab.com/listings/3da128b6-4ff1-4cca-8ba4-f80dc88689ba
- 页面说明：93 个独立静态网格、PBR 细节法线、Lumen 与 Virtual Shadow Maps 动态灯光。
- 评估重点：其维多利亚时代风格不等于临川站的现代城市设定；仅在可拆分复用的建筑结构和道具确有价值时考虑，不直接套用整套场景。

## 免费城市环境样板

### City Sample — Epic Games
- Fab 页面：https://www.fab.com/listings/4898e707-7855-404b-af0e-a505ee690e68
- 页面标注为免费可下载样例项目，包含城市、建筑、车辆和 MetaHuman 人群，并展示 World Partition、Nanite、Lumen、Chaos、Niagara、MetaHuman、MetaSounds 与 TSR 等系统。
- 适用方式：用于研究城市外围环境、交通、群众和 UE5 大场景组织；它不是现成的临川站关卡，不能直接替代车站资产。
- 下载后仍须核对当前 Fab/Epic 内容许可和项目分发限制。

## 人物与表演

- MetaHuman Creator：用于建立原创角色基底，需进一步定制服装、发型、材质、比例和表演。
- MetaHuman Animator：可从视频、深度或音频生成角色表演；UE 5.9 增强了 Python/代理自动化流程。
- Markerless Motion Capture：可用单摄像头视频生成身体动作，但当前有平台、拍摄条件和单人捕捉限制，必须实际测试。

官方文档：
- MetaHuman：https://dev.epicgames.com/documentation/en-us/metahuman/metahuman-documentation
- MetaHuman Animator：https://dev.epicgames.com/documentation/en-us/metahuman/metahuman-animator
- UE 5.9 MetaHuman 更新：https://dev.epicgames.com/documentation/metahuman/metahuman-5-9-release-notes-in-unreal-engine

## 采购前必须核对
1. 资产当前价格、许可类型和商业分发权限。
2. UE 5.9 兼容性、Nanite/Lumen 实际表现和依赖插件。
3. 是否包含源文件、材质实例、碰撞、LOD、演示关卡。
4. 是否允许修改、拆分、与其他资产混合，以及是否允许通过云端/浏览器方式向玩家交付。
5. 不把第三方原始资产提交到公开仓库；按许可使用 Git LFS 或私有资产库。
