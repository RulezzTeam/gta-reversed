# Global `ms_iProcessLineNumCrossings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72f2c` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Collision.h:232

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_iProcessLineNumCrossings
// Address:  0xa72f2c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.h:232


dword ms_iProcessLineNumCrossings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e7c8` | — | — | DATA | No |
| `0x60af00` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x60a484` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x60a37c` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x49eed8` | CCollision::ProcessLineOfSight | CCollision | READ | No |
| `0x49eee0` | CCollision::ProcessLineOfSight | CCollision | WRITE | No |
| `0x49da14` | CCollision::ProcessLineSphere | CCollision | READ | No |
| `0x49da1c` | CCollision::ProcessLineSphere | CCollision | WRITE | No |
| `0x49de34` | CCollision::ProcessLineBox | CCollision | READ | No |
| `0x49de3c` | CCollision::ProcessLineBox | CCollision | WRITE | No |
| `0x49e28c` | CCollision::ProcessLineBox | CCollision | READ | No |
| `0x49e294` | CCollision::ProcessLineBox | CCollision | WRITE | No |
