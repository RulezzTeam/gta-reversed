# Global `ANDThreadStorageKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4efc` |
| **Type** | `pthread_key_t` |
| **Section** | `.bss` |
| **Base Type** | `int` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDThread.cpp:16

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ANDThreadStorageKey
// Address:  0x9b4efc
// Type:     pthread_key_t
// Base type: int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDThread.cpp:16


int ANDThreadStorageKey;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ea0` | — | — | DATA | No |
| `0x421b48` | ANDRunThread | — | READ | No |
| `0x421df8` | OS_ThreadSetValue | — | READ | No |
| `0x421e28` | OS_ThreadGetValue | — | READ | No |
| `0x421ea4` | AND_ThreadOnMain | — | READ | No |
| `0x41fc38` | AND_ThreadCleanup | — | READ | No |
| `0x41f5b4` | AND_ThreadInitialize | — | PARAM | No |
| `0x41f5c8` | AND_ThreadInitialize | — | READ | No |
| `0x41f01c` | NVEventAppMain | — | PARAM | No |
| `0x41f030` | NVEventAppMain | — | READ | No |
| `0x41f44c` | NVEventAppMain | — | READ | No |
