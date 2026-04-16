# Global `nAdjustmentModeFlags`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dd84` |
| **Type** | `int[19]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 76 bytes |

## Comments

**EOL Comment:** AdjustableHUD.cpp:56

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `03 00 00 00 01 00 00 00 01 00 00 00 01 00 00 00 01 00 00 00 03 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 01 00 00 00 01 00 00 00 02 00 00 00`

### C-like Declaration

```c
// Global Variable: nAdjustmentModeFlags
// Address:  0x95dd84
// Type:     int[19]
// Size:     76 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AdjustableHUD.cpp:56

// Raw bytes (hex): 03 00 00 00 01 00 00 00 01 00 00 00 01 00 00 00 01 00 00 00 03 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 02 00 00 00 01 00 00 00 01 00 00 00 02 00 00 00

int[19] nAdjustmentModeFlags = 0x0300000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0e0` | — | — | DATA | No |
| `0x43da04` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | READ | No |
