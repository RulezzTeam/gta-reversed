# Global `DoInitGraphics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4eac` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** nv_event.cpp:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DoInitGraphics
// Address:  0x9b4eac
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:55


bool DoInitGraphics;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d5f0` | — | — | DATA | No |
| `0x42a368` | NVEventJNIInit | — | WRITE | No |
| `0x41f088` | NVEventAppMain | — | READ | No |
