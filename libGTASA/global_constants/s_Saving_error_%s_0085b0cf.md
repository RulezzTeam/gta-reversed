# Global `s_Saving_error:_%s_0085b0cf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85b0cf` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 61 76 69 6e 67 20 65 72 72 6f 72 3a 20 25 73 00`

**Decoded Value:** `Saving error: %s`

### C-like Declaration

```c
// Global Variable: s_Saving_error:_%s_0085b0cf
// Address:  0x85b0cf
// Type:     string
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 61 76 69 6e 67 20 65 72 72 6f 72 3a 20 25 73 00
// Decoded value:   Saving error: %s

const char* s_Saving_error:_%s_0085b0cf = "Saving error: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x675214` | CGenericGameStorage::ReportError | CGenericGameStorage | PARAM | No |
