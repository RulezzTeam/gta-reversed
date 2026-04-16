# Global `telemFileName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e730` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:379

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ae b9 83 00 00 00 00 00`

**Decoded Value:** `0083b9ae`

### C-like Declaration

```c
// Global Variable: telemFileName
// Address:  0x95e730
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Telemetry.cpp:379

// Raw bytes (hex): ae b9 83 00 00 00 00 00
// Decoded value:   0083b9ae

const char* telemFileName = "0083b9ae";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a598` | — | — | DATA | No |
| `0x46bec0` | SaveTelemetry | — | READ | No |
| `0x46c024` | LoadTelemetry | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b9ae` | — | — | — | DATA | No |
