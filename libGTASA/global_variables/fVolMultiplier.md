# Global `fVolMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cfc8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Floater.cpp:445

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: fVolMultiplier
// Address:  0x98cfc8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Floater.cpp:445

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float fVolMultiplier = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b398` | — | — | DATA | No |
| `0x792d90` | cBuoyancy::SimpleSumBuoyancyData | cBuoyancy | READ | No |
| `0x7930bc` | cBuoyancy::ProcessBuoyancyBoat | cBuoyancy | WRITE | No |
| `0x792820` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | WRITE | No |
| `0x79280c` | cBuoyancy::SimpleCalcBuoyancy | cBuoyancy | WRITE | No |
