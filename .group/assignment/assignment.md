# GroupCTL 小組協作專案

## 專案目標
使用 C++ 開發 groupctl 命令列工具，
協助多人透過 Git 與 GitHub 進行協作。

## 主要功能
- STATUS：查看專案狀態
- SYNC：同步遠端協作資訊
- PUB：發布個人修改
- INT：整合組員修改
- REV：審查修改
- TEST：執行測試
- FINAL：完成最終成果

## 協作規則
- 每位組員使用自己的 Git 分支。
- main 是正式整合分支。
- 協作事件儲存在 .group/events/。
- 整合後必須進行測試。