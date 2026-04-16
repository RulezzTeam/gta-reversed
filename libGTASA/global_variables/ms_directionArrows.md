# Global `ms_directionArrows`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe4b8` |
| **Type** | `directionArrows[5]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 240 bytes |

## Comments

**EOL Comment:** specialfx.h:302

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_directionArrows
// Address:  0xdfe4b8
// Type:     directionArrows[5]
// Size:     240 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:302


directionArrows[5] ms_directionArrows;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d088` | — | — | DATA | No |
| `0x7e3a84` | C3dMarkers::DirectionArrowsInit | C3dMarkers | WRITE | No |
| `0x7e3b00` | C3dMarkers::DirectionArrowSet | C3dMarkers | READ | No |
| `0x7e3b7c` | C3dMarkers::DirectionArrowSet | C3dMarkers | WRITE | No |
| `0x7e3aa4` | C3dMarkers::DirectionArrowFindFirstFreeSlot | C3dMarkers | READ | No |
| `0x7e3be8` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | READ | No |
| `0x7e3ee4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | WRITE | No |
| `0x7e3f90` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e8710` | CCheckpoint::Render | CCheckpoint | READ | No |
