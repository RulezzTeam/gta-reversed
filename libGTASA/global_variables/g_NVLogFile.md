# Global `g_NVLogFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b8498` |
| **Type** | `void *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_log.cpp:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_NVLogFile
// Address:  0x9b8498
// Type:     void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_log.cpp:49


void * g_NVLogFile;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950420` | — | — | DATA | No |
| `0x42f03c` | NVLogFile | — | READ | No |
| `0x42f060` | NVLogFile | — | WRITE | No |
| `0x42eb48` | NVDefaultLogOutput | — | READ | No |
| `0x42eb58` | NVDefaultLogOutput | — | READ | No |
