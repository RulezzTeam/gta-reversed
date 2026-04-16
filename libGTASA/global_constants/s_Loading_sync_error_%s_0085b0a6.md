# Global `s_Loading_sync_error:_%s_0085b0a6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85b0a6` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 23 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 6f 61 64 69 6e 67 20 73 79 6e 63 20 65 72 72 6f 72 3a 20 25 73 00`

**Decoded Value:** `Loading sync error: %s`

### C-like Declaration

```c
// Global Variable: s_Loading_sync_error:_%s_0085b0a6
// Address:  0x85b0a6
// Type:     string
// Size:     23 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 6f 61 64 69 6e 67 20 73 79 6e 63 20 65 72 72 6f 72 3a 20 25 73 00
// Decoded value:   Loading sync error: %s

const char* s_Loading_sync_error:_%s_0085b0a6 = "Loading sync error: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x675294` | CGenericGameStorage::ReportError | CGenericGameStorage | PARAM | No |
