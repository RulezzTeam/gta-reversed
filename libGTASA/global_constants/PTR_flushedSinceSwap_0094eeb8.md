# Global `PTR_flushedSinceSwap_0094eeb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eeb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 10 99 00 00 00 00 00`

**Decoded Value:** `00991050`

### C-like Declaration

```c
// Global Variable: PTR_flushedSinceSwap_0094eeb8
// Address:  0x94eeb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 10 99 00 00 00 00 00
// Decoded value:   00991050

pointer PTR_flushedSinceSwap_0094eeb8 = 00991050;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fd0c` | emu_DropAltRenderTarget | — | READ | No |
| `0x34fd58` | emu_SwapAltRenderTarget | — | READ | No |
| `0x34f5d8` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34e9fc` | emu_glViewport | — | READ | No |
| `0x34eb44` | emu_IsAltDrawing | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991050` | — | — | — | DATA | No |
