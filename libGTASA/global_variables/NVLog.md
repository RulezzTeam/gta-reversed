# Global `NVLog`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dcb0` |
| **Type** | `TNVLogFunctionEx` |
| **Section** | `.data` |
| **Base Type** | `_func_void_ENVLogLevel_char_ptr_char_ptr_char_ptr_varargs *` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:52

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `04 e9 42 00 00 00 00 00`

**Decoded Value:** `0042e904`

### C-like Declaration

```c
// Global Variable: NVLog
// Address:  0x95dcb0
// Type:     TNVLogFunctionEx
// Base type: _func_void_ENVLogLevel_char_ptr_char_ptr_char_ptr_varargs *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:52

// Raw bytes (hex): 04 e9 42 00 00 00 00 00
// Decoded value:   0042e904

_func_void_ENVLogLevel_char_ptr_char_ptr_char_ptr_varargs * NVLog = 0042e904;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x42e904` | NVDefaultLog | — | — | DATA | No |
