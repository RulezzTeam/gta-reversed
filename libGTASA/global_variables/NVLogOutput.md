# Global `NVLogOutput`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dcc0` |
| **Type** | `TNVOutputFunction` |
| **Section** | `.data` |
| **Base Type** | `_func_void_char_ptr *` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:54

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `20 eb 42 00 00 00 00 00`

**Decoded Value:** `0042eb20`

### C-like Declaration

```c
// Global Variable: NVLogOutput
// Address:  0x95dcc0
// Type:     TNVOutputFunction
// Base type: _func_void_char_ptr *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:54

// Raw bytes (hex): 20 eb 42 00 00 00 00 00
// Decoded value:   0042eb20

_func_void_char_ptr * NVLogOutput = 0042eb20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9512c8` | — | — | DATA | No |
| `0x42eb00` | NVDefaultLogMessage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x42eb20` | NVDefaultLogOutput | — | — | DATA | No |
