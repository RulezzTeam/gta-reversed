# Global `s_mainThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdde0` |
| **Type** | `pthread_t` |
| **Section** | `.bss` |
| **Base Type** | `long` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:149

**Plate Comment:** s_mainThread

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_mainThread
// Address:  0x9bdde0
// Type:     pthread_t
// Base type: long
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:149


long s_mainThread;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42aec0` | NVEventQuitAndWait | — | READ | No |
| `0x42a444` | NVEventJNIInit | — | PARAM | No |
