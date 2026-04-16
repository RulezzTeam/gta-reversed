# Global `aTempPedColPts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c354` |
| **Type** | `CColPoint[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1408 bytes |

## Comments

**EOL Comment:** pedplacement.cpp:65

**Plate Comment:** aTempPedColPts

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aTempPedColPts
// Address:  0xd8c354
// Type:     CColPoint[32]
// Size:     1408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pedplacement.cpp:65


CColPoint[32] aTempPedColPts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bfc08` | CPedPlacement::IsPositionClearOfCars | CPedPlacement | PARAM | No |
