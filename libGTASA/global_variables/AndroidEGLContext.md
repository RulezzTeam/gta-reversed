# Global `AndroidEGLContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e88` |
| **Type** | `OSMutex` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:57

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AndroidEGLContext
// Address:  0x9b4e88
// Type:     OSMutex
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMain.cpp:57


void * AndroidEGLContext;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fc00` | — | — | DATA | No |
| `0x41f104` | NVEventAppMain | — | READ | No |
| `0x41f2ec` | NVEventAppMain | — | READ | No |
| `0x41e0fc` | OS_ThreadMakeCurrent | — | READ | No |
| `0x41e230` | OS_ThreadUnmakeCurrent | — | READ | No |
| `0x41e4c4` | initGraphics | — | READ | No |
| `0x41e508` | initGraphics | — | WRITE | No |
