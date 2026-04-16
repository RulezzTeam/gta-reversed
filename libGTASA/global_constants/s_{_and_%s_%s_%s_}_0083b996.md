# Global `s_{"and_%s_%s_%s"}_0083b996`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b996` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `7b 22 61 6e 64 5f 25 73 5f 25 73 5f 25 73 22 7d 00`

**Decoded Value:** `{"and_%s_%s_%s"}`

### C-like Declaration

```c
// Global Variable: s_{"and_%s_%s_%s"}_0083b996
// Address:  0x83b996
// Type:     string
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 7b 22 61 6e 64 5f 25 73 5f 25 73 5f 25 73 22 7d 00
// Decoded value:   {"and_%s_%s_%s"}

const char* s_{"and_%s_%s_%s"}_0083b996 = "{\"and_%s_%s_%s\"}";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46bbac` | Telemetry::SendTelemetry | Telemetry | PARAM | No |
