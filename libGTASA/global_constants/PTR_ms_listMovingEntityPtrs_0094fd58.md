# Global `PTR_ms_listMovingEntityPtrs_0094fd58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fd58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 83 d1 00 00 00 00 00`

**Decoded Value:** `00d18340`

### C-like Declaration

```c
// Global Variable: PTR_ms_listMovingEntityPtrs_0094fd58
// Address:  0x94fd58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 83 d1 00 00 00 00 00
// Decoded value:   00d18340

pointer PTR_ms_listMovingEntityPtrs_0094fd58 = 00d18340;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60bde0` | CWorld::ProcessForAnimViewer | CWorld | READ | No |
| `0x60be58` | CWorld::Process | CWorld | READ | No |
| `0x5cb3ec` | CEntity::CreateRwObject | CEntity | READ | No |
| `0x5cb564` | CEntity::AttachToRwObject | CEntity | READ | No |
| `0x5cb624` | CEntity::DetachFromRwObject | CEntity | READ | No |
| `0x5cb7ac` | CEntity::DeleteRwObject | CEntity | READ | No |
| `0x5e0bf4` | CPhysical::AddToMovingList | CPhysical | READ | No |
| `0x5e0c34` | CPhysical::RemoveFromMovingList | CPhysical | READ | No |
| `0x5e8160` | CPhysical::ApplySoftCollision | CPhysical | READ | No |
| `0x60735c` | CWorld::ShutDown | CWorld | READ | No |
| `0x5e6b64` | CPhysical::ApplyCollision | CPhysical | READ | No |
| `0x335cc4` | _GLOBAL__sub_I_World.cpp | — | READ | No |
| `0x60cde8` | CWorld::ProcessPedsAfterPreRender | CWorld | READ | No |
| `0x523158` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd18340` | — | — | — | DATA | No |
