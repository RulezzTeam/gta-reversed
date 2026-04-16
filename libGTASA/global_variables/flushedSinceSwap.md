# Global `flushedSinceSwap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991050` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: flushedSinceSwap
// Address:  0x991050
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuRenderTarget.cpp:45


bool flushedSinceSwap;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eeb8` | — | — | DATA | No |
| `0x34fd1c` | emu_DropAltRenderTarget | — | WRITE | No |
| `0x34fd5c` | emu_SwapAltRenderTarget | — | READ | No |
| `0x34fd6c` | emu_SwapAltRenderTarget | — | WRITE | No |
| `0x34f5dc` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34fbe4` | emu_FlushAltRenderTarget | — | WRITE | No |
| `0x34ea00` | emu_glViewport | — | READ | No |
| `0x34eb50` | emu_IsAltDrawing | — | READ | No |
