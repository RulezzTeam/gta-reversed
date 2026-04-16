# Global `s_gtasatelem.set_0083b9ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b9ae` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 74 61 73 61 74 65 6c 65 6d 2e 73 65 74 00`

**Decoded Value:** `gtasatelem.set`

### C-like Declaration

```c
// Global Variable: s_gtasatelem.set_0083b9ae
// Address:  0x83b9ae
// Type:     TerminatedCString
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 74 61 73 61 74 65 6c 65 6d 2e 73 65 74 00
// Decoded value:   gtasatelem.set

const char* s_gtasatelem.set_0083b9ae = "gtasatelem.set";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e730` | — | — | DATA | No |
| `0x46bec0` | SaveTelemetry | — | PARAM | No |
| `0x46c024` | LoadTelemetry | — | PARAM | No |
