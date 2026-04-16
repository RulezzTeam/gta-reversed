# Global `NVLogDebug`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc98` |
| **Type** | `TNVLogFunction` |
| **Section** | `.data` |
| **Base Type** | `_func_void_char_ptr_char_ptr_varargs *` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:57

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `74 eb 42 00 00 00 00 00`

**Decoded Value:** `0042eb74`

### C-like Declaration

```c
// Global Variable: NVLogDebug
// Address:  0x95dc98
// Type:     TNVLogFunction
// Base type: _func_void_char_ptr_char_ptr_varargs *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:57

// Raw bytes (hex): 74 eb 42 00 00 00 00 00
// Decoded value:   0042eb74

_func_void_char_ptr_char_ptr_varargs * NVLogDebug = 0042eb74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9f8` | — | — | DATA | No |
| `0x42b33c` | NVHHDDSLoad | — | READ | No |
| `0x42c500` | NVCompressToDXT | — | READ | No |
| `0x42dc7c` | NVCompressToDXT | — | READ | No |
| `0x42e608` | NVCompressToDXT | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x42eb74` | NVDefaultLogDebug | — | — | DATA | No |
