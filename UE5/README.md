# 《双城成行》UE5 重启工程

这里是从零重建的主工程。旧 Three.js 试玩版保留在仓库原文件中，但不再作为新版本的技术基础。

- 主画质母版：Unreal Engine 5.9 原生桌面构建。
- 渲染：Nanite、Lumen、Virtual Shadow Maps、TSR；硬件光追按目标机器测试后启用。
- 人物：MetaHuman 或原创高精度角色，结合面部表演与身体动作捕捉。
- 场景：高质量扫描/手工资产、完整 PBR 材质、电影灯光与 Niagara 特效。
- 交互：第一人称探索、可调查物件、双主角线索门控和 Sequencer 演出。
- 浏览器：UE 5.9 WebAssembly/WebGPU 目前是实验性目标，需源码构建和 C++ 项目，使用移动渲染器；不作为桌面 AAA 画质的替代品。

## 打开工程
1. 安装 Epic Games Launcher 中的 Unreal Engine 5.9。
2. 打开 `TwoCities/TwoCities.uproject`。
3. 首次打开时允许生成 IDE 工程文件。
4. Windows C++ 开发需要 Visual Studio 2022，安装 Desktop development with C++、Game development with C++ 和 Windows SDK。
5. 编译 TwoCitiesEditor Development Editor，再打开工程。

## 当前状态
本次提交建立 C++ 工程骨架、渲染基线、第一人称移动/调查入口、证据状态子系统和制作规范。**它还不是已经打包运行的成品**：场景、MetaHuman、动画、材质、音效和关卡资产尚未导入；当前执行环境没有 Unreal Editor，不能声称完成真实编译或 GPU 画面验收。
