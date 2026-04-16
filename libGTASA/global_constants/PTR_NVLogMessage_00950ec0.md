# Global `PTR_NVLogMessage_00950ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ec0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 dc 95 00 00 00 00 00`

**Decoded Value:** `0095dcb8`

### C-like Declaration

```c
// Global Variable: PTR_NVLogMessage_00950ec0
// Address:  0x950ec0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 dc 95 00 00 00 00 00
// Decoded value:   0095dcb8

pointer PTR_NVLogMessage_00950ec0 = 0095dcb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42f1b4` | NVDefaultLogTrace | — | READ | No |
| `0x42e9b8` | NVDefaultLog | — | READ | No |
| `0x42ec18` | NVDefaultLogDebug | — | READ | No |
| `0x42ed08` | NVDefaultLogInfo | — | READ | No |
| `0x42edf8` | NVDefaultLogWarn | — | READ | No |
| `0x42eee8` | NVDefaultLogError | — | READ | No |
| `0x42efd8` | NVDefaultLogFatal | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dcb8` | — | — | — | DATA | No |
