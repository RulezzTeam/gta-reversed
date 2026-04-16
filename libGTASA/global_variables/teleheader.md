# Global `teleheader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e738` |
| **Type** | `char[10]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:380

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `74 65 6c 65 6d 76 30 30 31 00`

**Decoded Value:** `telemv001`

### C-like Declaration

```c
// Global Variable: teleheader
// Address:  0x95e738
// Type:     char[10]
// Size:     10 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Telemetry.cpp:380

// Raw bytes (hex): 74 65 6c 65 6d 76 30 30 31 00
// Decoded value:   telemv001

const char* teleheader = "telemv001";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed70` | — | — | DATA | No |
| `0x46bed4` | SaveTelemetry | — | PARAM | No |
