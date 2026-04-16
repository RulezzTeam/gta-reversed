# Global `MissionCleanUp`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf5c70` |
| **Type** | `CMissionCleanup` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 604 bytes |

## Comments

**EOL Comment:** script.h:1012

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MissionCleanUp
// Address:  0xaf5c70
// Type:     CMissionCleanup
// Size:     604 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1012


CMissionCleanup MissionCleanUp;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 65 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c668` | — | — | DATA | No |
| `0x4f3b3c` | CTheScripts::Process | CTheScripts | PARAM | No |
| `0x514540` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x51451c` | CRunningScript::ProcessCommands900To999 | CRunningScript | PARAM | No |
| `0x333728` | _GLOBAL__sub_I_script.cpp | — | WRITE | No |
| `0x52aa68` | FUN_0052aa18 | — | PARAM | No |
| `0x4f2bc8` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x522054` | FUN_00522008 | — | PARAM | No |
| `0x67a164` | CPools::LoadVehiclePool | CPools | PARAM | No |
| `0x4fbec4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | PARAM | No |
| `0x5137d4` | CRunningScript::ProcessCommands800To899 | CRunningScript | PARAM | No |
| `0x513de0` | CRunningScript::ProcessCommands800To899 | CRunningScript | PARAM | No |
| `0x4fc2d4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | PARAM | No |
| `0x512234` | CRunningScript::ProcessCommands800To899 | CRunningScript | PARAM | No |
| `0x52268c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | PARAM | No |
| `0x521d38` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | PARAM | No |
| `0x51132c` | CRunningScript::ProcessCommands700To799 | CRunningScript | PARAM | No |
| `0x510a24` | CRunningScript::ProcessCommands600To699 | CRunningScript | PARAM | No |
| `0x52955c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x528c3c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x528b34` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | PARAM | No |
| `0x4afc40` | CCarCtrl::CreateCarForScript | CCarCtrl | PARAM | No |
| `0x4afd70` | CCarCtrl::CreateCarForScript | CCarCtrl | PARAM | No |
| `0x501c18` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | PARAM | No |
| `0x468014` | Menu_RetryMission | — | PARAM | No |
| `0x509a88` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x509ca8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x508558` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | PARAM | No |
| `0x4f7160` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x51f39c` | CRunningScript::ProcessCommands1300To1399 | CRunningScript | PARAM | No |
| `0x4f6804` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6864` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x4f6fc8` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6e04` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f6e70` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x4f7240` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f7268` | CRunningScript::ProcessCommands200To299 | CRunningScript | WRITE | No |
| `0x4f71ec` | CRunningScript::ProcessCommands200To299 | CRunningScript | READ | No |
| `0x4f649c` | CRunningScript::ProcessCommands200To299 | CRunningScript | PARAM | No |
| `0x527f0c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x526958` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x5266dc` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | PARAM | No |
| `0x50f3d8` | CRunningScript::ProcessCommands400To499 | CRunningScript | PARAM | No |
| `0x50f218` | CRunningScript::ProcessCommands400To499 | CRunningScript | PARAM | No |
| `0x50f1c8` | CRunningScript::ProcessCommands400To499 | CRunningScript | PARAM | No |
| `0x50f1f0` | CRunningScript::ProcessCommands400To499 | CRunningScript | PARAM | No |
| `0x4a5c88` | CColStore::LoadCollision | CColStore | READ | No |
| `0x715bcc` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | PARAM | No |
| `0x715c50` | CTaskSimpleCreateCarAndGetIn::~CTaskSimpleCreateCarAndGetIn | CTaskSimpleCreateCarAndGetIn | PARAM | No |
| `0x715f10` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | PARAM | No |
| `0x43cb24` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x4ecb4c` | CRemote::TakeRemoteControlledCarFromPlayer | CRemote | PARAM | No |
| `0x506580` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | PARAM | No |
| `0x50653c` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | PARAM | No |
| `0x51ddac` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | PARAM | No |
| `0x4f5544` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f55a4` | CRunningScript::ProcessCommands100To199 | CRunningScript | WRITE | No |
| `0x4f5c48` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x4f5ca8` | CRunningScript::ProcessCommands100To199 | CRunningScript | WRITE | No |
| `0x4f62b0` | CRunningScript::ProcessCommands100To199 | CRunningScript | READ | No |
| `0x67c470` | CDecisionMakerTypes::Load | CDecisionMakerTypes | PARAM | No |
| `0x4f4bbc` | CRunningScript::ProcessCommands0To99 | CRunningScript | PARAM | No |
| `0x523148` | — | — | PARAM | No |
| `0x523558` | — | — | PARAM | No |
