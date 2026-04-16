# Global `NVLogMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dcb8` |
| **Type** | `TNVMessageFunction` |
| **Section** | `.data` |
| **Base Type** | `_func_char_ptr_ENVLogLevel_char_ptr_char_ptr_char_ptr *` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:53

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `04 ea 42 00 00 00 00 00`

**Decoded Value:** `0042ea04`

### C-like Declaration

```c
// Global Variable: NVLogMessage
// Address:  0x95dcb8
// Type:     TNVMessageFunction
// Base type: _func_char_ptr_ENVLogLevel_char_ptr_char_ptr_char_ptr *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:53

// Raw bytes (hex): 04 ea 42 00 00 00 00 00
// Decoded value:   0042ea04

_func_char_ptr_ENVLogLevel_char_ptr_char_ptr_char_ptr * NVLogMessage = 0042ea04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ec0` | — | — | DATA | No |
| `0x42f1c4` | NVDefaultLogTrace | — | READ | No |
| `0x42e9c8` | NVDefaultLog | — | READ | No |
| `0x42ec28` | NVDefaultLogDebug | — | READ | No |
| `0x42ed18` | NVDefaultLogInfo | — | READ | No |
| `0x42ee08` | NVDefaultLogWarn | — | READ | No |
| `0x42eef8` | NVDefaultLogError | — | READ | No |
| `0x42efe8` | NVDefaultLogFatal | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x42ea04` | NVDefaultLogMessage | — | — | DATA | No |
