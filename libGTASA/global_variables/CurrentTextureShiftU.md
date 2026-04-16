# Global `CurrentTextureShiftU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfac` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:1744

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: CurrentTextureShiftU
// Address:  0x98dfac
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.cpp:1744

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float CurrentTextureShiftU = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d040` | — | — | DATA | No |
| `0x7bc0b0` | CWaterLevel::RenderWater | CWaterLevel | READ | No |
| `0x7bc0c8` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
| `0x7bc0e0` | CWaterLevel::RenderWater | CWaterLevel | WRITE | No |
