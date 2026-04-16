# Global `s_Storage_root_is_%s_00837fb5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837fb5` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 74 6f 72 61 67 65 20 72 6f 6f 74 20 69 73 20 25 73 00`

**Decoded Value:** `Storage root is %s`

### C-like Declaration

```c
// Global Variable: s_Storage_root_is_%s_00837fb5
// Address:  0x837fb5
// Type:     string
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 74 6f 72 61 67 65 20 72 6f 6f 74 20 69 73 20 25 73 00
// Decoded value:   Storage root is %s

const char* s_Storage_root_is_%s_00837fb5 = "Storage root is %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41e768` | NvUtilInit | — | PARAM | No |
