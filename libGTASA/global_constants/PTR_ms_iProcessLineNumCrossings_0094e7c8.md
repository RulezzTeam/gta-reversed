# Global `PTR_ms_iProcessLineNumCrossings_0094e7c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e7c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 2f a7 00 00 00 00 00`

**Decoded Value:** `00a72f2c`

### C-like Declaration

```c
// Global Variable: PTR_ms_iProcessLineNumCrossings_0094e7c8
// Address:  0x94e7c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 2f a7 00 00 00 00 00
// Decoded value:   00a72f2c

pointer PTR_ms_iProcessLineNumCrossings_0094e7c8 = 00a72f2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60aef8` | CWorld::ProcessVerticalLineSectorList | CWorld | READ | No |
| `0x60a47c` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x60a378` | CWorld::ProcessLineOfSightSectorList | CWorld | READ | No |
| `0x49ee64` | CCollision::ProcessLineOfSight | CCollision | READ | No |
| `0x49da04` | CCollision::ProcessLineSphere | CCollision | READ | No |
| `0x49de30` | CCollision::ProcessLineBox | CCollision | READ | No |
| `0x49e288` | CCollision::ProcessLineBox | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72f2c` | — | — | — | DATA | No |
