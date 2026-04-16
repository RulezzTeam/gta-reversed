# Global `sharingGPUResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991169` |
| **Type** | `GLboolean` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ImplArrays.cpp:429

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: sharingGPUResource
// Address:  0x991169
// Type:     GLboolean
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplArrays.cpp:429


uchar sharingGPUResource;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b9c0` | — | — | DATA | No |
| `0x3503d8` | ArrayState::Draw | ArrayState | READ | No |
| `0x3504d8` | ArrayState::DrawWithIndex | ArrayState | READ | No |
| `0x350640` | emu_ArraysShareResource | — | WRITE | No |
| `0x3506b0` | emu_ArraysGetShareResource | — | READ | No |
| `0x35081c` | ArrayState::ArrayState | ArrayState | READ | No |
