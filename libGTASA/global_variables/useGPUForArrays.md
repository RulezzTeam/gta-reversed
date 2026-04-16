# Global `useGPUForArrays`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991168` |
| **Type** | `GLboolean` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ImplArrays.cpp:424

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: useGPUForArrays
// Address:  0x991168
// Type:     GLboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplArrays.cpp:424


uchar useGPUForArrays;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aae0` | — | — | DATA | No |
| `0x350620` | emu_ArraysSetUseGPU | — | WRITE | No |
