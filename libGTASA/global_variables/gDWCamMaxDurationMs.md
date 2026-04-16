# Global `gDWCamMaxDurationMs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985c4c` |
| **Type** | `int32[9]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** Camera.cpp:17355

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 4e 00 00 10 27 00 00 88 13 00 00 10 27 00 00 01 00 00 00 01 00 00 00 e0 2e 00 00 58 1b 00 00 88 13 00 00`

### C-like Declaration

```c
// Global Variable: gDWCamMaxDurationMs
// Address:  0x985c4c
// Type:     int32[9]
// Size:     36 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:17355

// Raw bytes (hex): 20 4e 00 00 10 27 00 00 88 13 00 00 10 27 00 00 01 00 00 00 01 00 00 00 e0 2e 00 00 58 1b 00 00 88 13 00 00

int32[9] gDWCamMaxDurationMs = 0x204e000010270000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950cc8` | — | — | DATA | No |
| `0x5ac1b4` | CCam::Process_DW_HeliChaseCam | CCam | READ | No |
