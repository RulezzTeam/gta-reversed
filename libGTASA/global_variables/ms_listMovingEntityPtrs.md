# Global `ms_listMovingEntityPtrs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd18340` |
| **Type** | `CPtrListDoubleLink` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** World.h:91

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_listMovingEntityPtrs
// Address:  0xd18340
// Type:     CPtrListDoubleLink
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:91


CPtrListDoubleLink ms_listMovingEntityPtrs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 37 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd58` | — | — | DATA | No |
| `0x60bde4` | CWorld::ProcessForAnimViewer | CWorld | READ | No |
| `0x60be5c` | CWorld::Process | CWorld | READ | No |
| `0x60c04c` | CWorld::Process | CWorld | READ | No |
| `0x60c068` | CWorld::Process | CWorld | READ | No |
| `0x60c114` | CWorld::Process | CWorld | READ | No |
| `0x60c1c4` | CWorld::Process | CWorld | READ | No |
| `0x60c224` | CWorld::Process | CWorld | READ | No |
| `0x60c284` | CWorld::Process | CWorld | READ | No |
| `0x60c2dc` | CWorld::Process | CWorld | READ | No |
| `0x60c334` | CWorld::Process | CWorld | READ | No |
| `0x60c38c` | CWorld::Process | CWorld | READ | No |
| `0x60c400` | CWorld::Process | CWorld | READ | No |
| `0x60c470` | CWorld::Process | CWorld | READ | No |
| `0x60c594` | CWorld::Process | CWorld | READ | No |
| `0x5cb3f0` | CEntity::CreateRwObject | CEntity | READ | No |
| `0x5cb400` | CEntity::CreateRwObject | CEntity | WRITE | No |
| `0x5cb568` | CEntity::AttachToRwObject | CEntity | READ | No |
| `0x5cb578` | CEntity::AttachToRwObject | CEntity | WRITE | No |
| `0x5cb628` | CEntity::DetachFromRwObject | CEntity | READ | No |
| `0x5cb658` | CEntity::DetachFromRwObject | CEntity | WRITE | No |
| `0x5cb7b0` | CEntity::DeleteRwObject | CEntity | READ | No |
| `0x5cb7e0` | CEntity::DeleteRwObject | CEntity | WRITE | No |
| `0x5e0bf8` | CPhysical::AddToMovingList | CPhysical | READ | No |
| `0x5e0c08` | CPhysical::AddToMovingList | CPhysical | WRITE | No |
| `0x5e0c38` | CPhysical::RemoveFromMovingList | CPhysical | READ | No |
| `0x5e0c84` | CPhysical::RemoveFromMovingList | CPhysical | WRITE | No |
| `0x5e8164` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x5e8174` | CPhysical::ApplySoftCollision | CPhysical | WRITE | No |
| `0x60735c` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x5e6b68` | CPhysical::ApplyCollision | CPhysical | READ | No |
| `0x5e6b78` | CPhysical::ApplyCollision | CPhysical | WRITE | No |
| `0x335cd0` | _GLOBAL__sub_I_World.cpp | — | WRITE | No |
| `0x335cc4` | _GLOBAL__sub_I_World.cpp | — | PARAM | No |
| `0x60cdec` | CWorld::ProcessPedsAfterPreRender | CWorld | READ | No |
| `0x52315c` | — | — | READ | No |
