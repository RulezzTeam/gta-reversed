# Global `PositionIDs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dd38` |
| **Type** | `WidgetPositionIDs[19]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 76 bytes |

## Comments

**EOL Comment:** AdjustableHUD.cpp:55

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 0e 00 00 00 0f 00 00 00 10 00 00 00 11 00 00 00 26 00 00 00 02 00 00 00 04 00 00 00 0c 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 0d 00 00 00 0a 00 00 00 0b 00 00 00 01 00 00 00 03 00 00 00 09 00 00 00 6e 00 00 00`

### C-like Declaration

```c
// Global Variable: PositionIDs
// Address:  0x95dd38
// Type:     WidgetPositionIDs[19]
// Size:     76 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AdjustableHUD.cpp:55

// Raw bytes (hex): 00 00 00 00 0e 00 00 00 0f 00 00 00 10 00 00 00 11 00 00 00 26 00 00 00 02 00 00 00 04 00 00 00 0c 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 0d 00 00 00 0a 00 00 00 0b 00 00 00 01 00 00 00 03 00 00 00 09 00 00 00 6e 00 00 00

WidgetPositionIDs[19] PositionIDs = 0x000000000e000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab60` | — | — | DATA | No |
| `0x440ba4` | CAdjustableHUD::RestoreDefaults | CAdjustableHUD | READ | No |
| `0x43d708` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | READ | No |
| `0x43d9f4` | CAdjustableHUD::CAdjustableHUD | CAdjustableHUD | READ | No |
