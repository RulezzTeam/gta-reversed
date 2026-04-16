# Global `apFrameWakeGeneratingBoats`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda26e0` |
| **Type** | `CBoat *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** Boat.h:181

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: apFrameWakeGeneratingBoats
// Address:  0xda26e0
// Type:     CBoat *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Boat.h:181


CBoat *[4] apFrameWakeGeneratingBoats;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eab0` | — | — | DATA | No |
| `0x78ec08` | CBoat::FillBoatList | CBoat | WRITE | No |
| `0x78ed20` | CBoat::FillBoatList | CBoat | DATA | No |
| `0x78ed2c` | CBoat::FillBoatList | CBoat | READ | No |
| `0x78ee4c` | CBoat::IsSectorAffectedByWake | CBoat | READ | No |
| `0x78ef10` | CBoat::IsSectorAffectedByWake | CBoat | DATA | No |
| `0x7bcb4c` | CWaterLevel::RenderBoatWakes | CWaterLevel | DATA | No |
