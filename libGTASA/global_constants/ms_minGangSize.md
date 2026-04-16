# Global `ms_minGangSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d674` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedGroup.h:528

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: ms_minGangSize
// Address:  0x85d674
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedGroup.h:528

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int ms_minGangSize = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a100` | — | — | DATA | No |
| `0x6cc468` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6d08c4` | CPopulation::PlaceMallPedsAsStationaryGroup | CPopulation | READ | No |
