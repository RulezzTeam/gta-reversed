# Global `PTR_g_NVLogMask_0094e818`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e818` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 dc 95 00 00 00 00 00`

**Decoded Value:** `0095dca8`

### C-like Declaration

```c
// Global Variable: PTR_g_NVLogMask_0094e818
// Address:  0x94e818
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 dc 95 00 00 00 00 00
// Decoded value:   0095dca8

pointer PTR_g_NVLogMask_0094e818 = 0095dca8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42f07c` | NVLogEnable | — | READ | No |
| `0x42f0ac` | NVLogEnable | — | READ | No |
| `0x42f094` | NVLogEnable | — | READ | No |
| `0x42f16c` | NVDefaultLogTrace | — | READ | No |
| `0x42e968` | NVDefaultLog | — | READ | No |
| `0x42ebd0` | NVDefaultLogDebug | — | READ | No |
| `0x42ecc0` | NVDefaultLogInfo | — | READ | No |
| `0x42edb0` | NVDefaultLogWarn | — | READ | No |
| `0x42eea0` | NVDefaultLogError | — | READ | No |
| `0x42ef90` | NVDefaultLogFatal | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dca8` | — | — | — | DATA | No |
