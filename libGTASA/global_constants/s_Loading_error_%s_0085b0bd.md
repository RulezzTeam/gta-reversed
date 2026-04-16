# Global `s_Loading_error:_%s_0085b0bd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85b0bd` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 6f 61 64 69 6e 67 20 65 72 72 6f 72 3a 20 25 73 00`

**Decoded Value:** `Loading error: %s`

### C-like Declaration

```c
// Global Variable: s_Loading_error:_%s_0085b0bd
// Address:  0x85b0bd
// Type:     string
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 6f 61 64 69 6e 67 20 65 72 72 6f 72 3a 20 25 73 00
// Decoded value:   Loading error: %s

const char* s_Loading_error:_%s_0085b0bd = "Loading error: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6752a0` | CGenericGameStorage::ReportError | CGenericGameStorage | PARAM | No |
