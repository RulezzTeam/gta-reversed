# Global `NVLogInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dcc8` |
| **Type** | `TNVLogFunction` |
| **Section** | `.data` |
| **Base Type** | `_func_void_char_ptr_char_ptr_varargs *` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:58

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `64 ec 42 00 00 00 00 00`

**Decoded Value:** `0042ec64`

### C-like Declaration

```c
// Global Variable: NVLogInfo
// Address:  0x95dcc8
// Type:     TNVLogFunction
// Base type: _func_void_char_ptr_char_ptr_varargs *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:58

// Raw bytes (hex): 64 ec 42 00 00 00 00 00
// Decoded value:   0042ec64

_func_void_char_ptr_char_ptr_varargs * NVLogInfo = 0042ec64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x42ec64` | NVDefaultLogInfo | — | — | DATA | No |
