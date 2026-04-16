# Global `NVLogWarn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dca0` |
| **Type** | `TNVLogFunction` |
| **Section** | `.data` |
| **Base Type** | `_func_void_char_ptr_char_ptr_varargs *` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:59

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `54 ed 42 00 00 00 00 00`

**Decoded Value:** `0042ed54`

### C-like Declaration

```c
// Global Variable: NVLogWarn
// Address:  0x95dca0
// Type:     TNVLogFunction
// Base type: _func_void_char_ptr_char_ptr_varargs *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:59

// Raw bytes (hex): 54 ed 42 00 00 00 00 00
// Decoded value:   0042ed54

_func_void_char_ptr_char_ptr_varargs * NVLogWarn = 0042ed54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d4f0` | — | — | DATA | No |
| `0x42b3b0` | NVHHDDSLoad | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x42ed54` | NVDefaultLogWarn | — | — | DATA | No |
