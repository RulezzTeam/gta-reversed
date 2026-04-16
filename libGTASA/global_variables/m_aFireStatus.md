# Global `m_aFireStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2000` |
| **Type** | `UInt8[32][32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** Fire.h:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aFireStatus
// Address:  0xcc2000
// Type:     UInt8[32][32]
// Size:     1024 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Fire.h:160


UInt8[32][32] m_aFireStatus;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 90 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d9f0` | — | — | DATA | No |
| `0x5d58c4` | CCreepingFire::SetReadyToBurn | CCreepingFire | PARAM | No |
| `0x334e20` | _GLOBAL__sub_I_Game.cpp | — | DATA | No |
| `0x334e3c` | _GLOBAL__sub_I_Game.cpp | — | DATA | No |
| `0x334e58` | _GLOBAL__sub_I_Game.cpp | — | DATA | No |
| `0x334e74` | _GLOBAL__sub_I_Game.cpp | — | DATA | No |
| `0x334f0c` | _GLOBAL__sub_I_Main.cpp | — | DATA | No |
| `0x334f28` | _GLOBAL__sub_I_Main.cpp | — | DATA | No |
| `0x334f44` | _GLOBAL__sub_I_Main.cpp | — | DATA | No |
| `0x334f60` | _GLOBAL__sub_I_Main.cpp | — | DATA | No |
| `0x335104` | _GLOBAL__sub_I_Pad.cpp | — | DATA | No |
| `0x5d6544` | CGame::Process | CGame | DATA | No |
| `0x5d656c` | CGame::Process | CGame | DATA | No |
| `0x5d6574` | CGame::Process | CGame | DATA | No |
| `0x5d657c` | CGame::Process | CGame | DATA | No |
| `0x5d659c` | CGame::Process | CGame | DATA | No |
| `0x5d6754` | MoveMem | — | DATA | No |
| `0x5d67c0` | MoveColModelMemory | — | DATA | No |
| `0x5d67f0` | MoveColModelMemory | — | DATA | No |
| `0x5d6820` | MoveColModelMemory | — | DATA | No |
| `0x5d6850` | MoveColModelMemory | — | DATA | No |
| `0x5d6880` | MoveColModelMemory | — | DATA | No |
| `0x5d694c` | MoveColModelMemory | — | DATA | No |
| `0x5d6b00` | CGame::DrasticTidyUpMemory | CGame | DATA | No |
| `0x5d6b5c` | CGame::ProcessTidyUpMemory | CGame | DATA | No |
| `0x5d6b60` | CGame::ProcessTidyUpMemory | CGame | DATA | No |
| `0x5d6bf0` | CGame::ProcessTidyUpMemory | CGame | DATA | No |
| `0x5d6c70` | CGame::ProcessTidyUpMemory | CGame | DATA | No |
| `0x5d7954` | ToggleDebugFPS | — | DATA | No |
| `0x5d8b74` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8bbc` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8bc0` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8bf8` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8c14` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d8c18` | TemporaryFPSVisualization | — | DATA | No |
| `0x5d9454` | AppEventHandler | — | DATA | No |
| `0x5d9478` | AppEventHandler | — | DATA | No |
| `0x5daeb0` | CPad::ReconcileTwoControllersInput | CPad | DATA | No |
| `0x5db060` | CPad::ReconcileTwoControllersInput | CPad | DATA | No |
| `0x5db0cc` | CPad::ReconcileTwoControllersInput | CPad | DATA | No |
| `0x5db140` | CPad::ReconcileTwoControllersInput | CPad | DATA | No |
| `0x5db50c` | CPad::UpdatePads | CPad | DATA | No |
| `0x5db5dc` | CPad::UpdatePads | CPad | DATA | No |
| `0x5db968` | CPad::Update | CPad | DATA | No |
| `0x5db980` | CPad::Update | CPad | DATA | No |
| `0x5db9c4` | CPad::Update | CPad | DATA | No |
| `0x5dba00` | CPad::Update | CPad | DATA | No |
| `0x5dbb78` | CPad::Update | CPad | DATA | No |
| `0x5dbbf8` | CPad::Update | CPad | DATA | No |
| `0x5dbc48` | CPad::Update | CPad | DATA | No |
| `0x5dbd10` | CPad::Update | CPad | DATA | No |
| `0x5dbde4` | CPad::Update | CPad | DATA | No |
| `0x5dc004` | CPad::ProcessWheelie | CPad | DATA | No |
| `0x5dc040` | CPad::ProcessWheelie | CPad | DATA | No |
| `0x5dc0d4` | CPad::ProcessWheelie | CPad | DATA | No |
| `0x5dc100` | CPad::ProcessWheelie | CPad | DATA | No |
| `0x5dc11c` | CPad::ProcessWheelie | CPad | DATA | No |
| `0x5dc160` | CPad::ProcessStoppie | CPad | DATA | No |
| `0x5dc194` | CPad::ProcessStoppie | CPad | DATA | No |
| `0x5dc1f4` | CPad::ProcessStoppie | CPad | DATA | No |
| `0x5dd688` | CPad::GetHandBrake | CPad | DATA | No |
| `0x5dd69c` | CPad::GetHandBrake | CPad | DATA | No |
| `0x5dd728` | CPad::GetHandBrake | CPad | DATA | No |
| `0x5de07c` | CPad::MeleeAttackJustDown | CPad | DATA | No |
| `0x5de0a4` | CPad::MeleeAttackJustDown | CPad | DATA | No |
| `0x5de1d4` | CPad::MeleeAttackJustDown | CPad | DATA | No |
| `0x5de654` | CPad::GetEnterTargeting | CPad | DATA | No |
| `0x5de96c` | CPad::GetExitTargeting | CPad | DATA | No |
| `0x5df494` | IsPinchZooming | — | DATA | No |
| `0x5df4c4` | IsPinchZooming | — | DATA | No |
| `0x5df4d4` | IsPinchZooming | — | DATA | No |
| `0x5df4e4` | IsPinchZooming | — | DATA | No |
| `0x5df54c` | IsPinchZooming | — | DATA | No |
| `0x5df5bc` | CPad::SniperZoomIn | CPad | DATA | No |
| `0x5df5ec` | CPad::SniperZoomIn | CPad | DATA | No |
| `0x5df5fc` | CPad::SniperZoomIn | CPad | DATA | No |
| `0x5df60c` | CPad::SniperZoomIn | CPad | DATA | No |
| `0x5df648` | CPad::SniperZoomIn | CPad | DATA | No |
| `0x5df6c8` | CPad::SniperZoomOut | CPad | DATA | No |
| `0x5df6f8` | CPad::SniperZoomOut | CPad | DATA | No |
| `0x5df708` | CPad::SniperZoomOut | CPad | DATA | No |
| `0x5df718` | CPad::SniperZoomOut | CPad | DATA | No |
| `0x5df750` | CPad::SniperZoomOut | CPad | DATA | No |
| `0x5dfc64` | CPad::GetFreeAimAssistance | CPad | DATA | No |
| `0x5e0224` | LittleTest | — | DATA | No |
| `0x5e3108` | CPhysical::ProcessCollisionSectorList | CPhysical | DATA | No |
| `0x5e39a8` | CPhysical::ProcessCollisionSectorList | CPhysical | DATA | No |
| `0x5e4148` | CPhysical::ProcessCollisionSectorList | CPhysical | DATA | No |
| `0x5e4160` | CPhysical::ProcessCollisionSectorList | CPhysical | DATA | No |
