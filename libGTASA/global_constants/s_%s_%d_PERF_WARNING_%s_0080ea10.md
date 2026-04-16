# Global `s_%s(%d):_PERF_WARNING:_%s_0080ea10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ea10` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 28 25 64 29 3a 20 50 45 52 46 20 57 41 52 4e 49 4e 47 3a 20 25 73 0a 00`

**Decoded Value:** `%s(%d): PERF WARNING: %s `

### C-like Declaration

```c
// Global Variable: s_%s(%d):_PERF_WARNING:_%s_0080ea10
// Address:  0x80ea10
// Type:     string
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 28 25 64 29 3a 20 50 45 52 46 20 57 41 52 4e 49 4e 47 3a 20 25 73 0a 00
// Decoded value:   %s(%d): PERF WARNING: %s


const char* s_%s(%d):_PERF_WARNING:_%s_0080ea10 = "%s(%d): PERF WARNING: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x350d98` | PerformanceWarning | — | PARAM | No |
