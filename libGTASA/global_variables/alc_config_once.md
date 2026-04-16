# Global `alc_config_once`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4100` |
| **Type** | `pthread_once_t` |
| **Section** | `.bss` |
| **Base Type** | `int` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ALc.c:677

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alc_config_once
// Address:  0x9b4100
// Type:     pthread_once_t
// Base type: int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:677


int alc_config_once;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fa4f4` | alcGetString | — | PARAM | No |
| `0x3fa794` | alcGetString | — | PARAM | No |
| `0x3faaf8` | alcGetString | — | PARAM | No |
| `0x3fa968` | alcGetString | — | PARAM | No |
| `0x3ff788` | alcLoopbackOpenDeviceSOFT | — | PARAM | No |
| `0x3fecb8` | alcCaptureOpenDevice | — | PARAM | No |
| `0x3fd014` | alcOpenDevice | — | PARAM | No |
