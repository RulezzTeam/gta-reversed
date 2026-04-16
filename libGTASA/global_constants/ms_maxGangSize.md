# Global `ms_maxGangSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d678` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedGroup.h:529

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `05 00 00 00`

**Decoded Value:** `0x5`

### C-like Declaration

```c
// Global Variable: ms_maxGangSize
// Address:  0x85d678
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedGroup.h:529

// Raw bytes (hex): 05 00 00 00
// Decoded value:   0x5

int ms_maxGangSize = 0x5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1f0` | — | — | DATA | No |
| `0x6cc46c` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6d08c8` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
