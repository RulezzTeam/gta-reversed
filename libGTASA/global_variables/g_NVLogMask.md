# Global `g_NVLogMask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dca8` |
| **Type** | `long` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:48

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff 00 00 00 00 00 00 00`

**Decoded Value:** `0xff`

### C-like Declaration

```c
// Global Variable: g_NVLogMask
// Address:  0x95dca8
// Type:     long
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  nv_log.cpp:48

// Raw bytes (hex): ff 00 00 00 00 00 00 00
// Decoded value:   0xff

long g_NVLogMask = 0xff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e818` | — | — | DATA | No |
| `0x42f084` | NVLogEnable | — | READ | No |
| `0x42f0b0` | NVLogEnable | — | WRITE | No |
| `0x42f0a0` | NVLogEnable | — | READ | No |
| `0x42f170` | NVDefaultLogTrace | — | READ | No |
| `0x42e970` | NVDefaultLog | — | READ | No |
| `0x42ebd4` | NVDefaultLogDebug | — | READ | No |
| `0x42ecc4` | NVDefaultLogInfo | — | READ | No |
| `0x42edb4` | NVDefaultLogWarn | — | READ | No |
| `0x42eea4` | NVDefaultLogError | — | READ | No |
| `0x42ef94` | NVDefaultLogFatal | — | READ | No |
