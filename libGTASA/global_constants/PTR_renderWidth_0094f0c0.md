# Global `PTR_renderWidth_0094f0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f0c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 10 99 00 00 00 00 00`

**Decoded Value:** `00991048`

### C-like Declaration

```c
// Global Variable: PTR_renderWidth_0094f0c0
// Address:  0x94f0c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 10 99 00 00 00 00 00
// Decoded value:   00991048

pointer PTR_renderWidth_0094f0c0 = 00991048;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fdd0` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34ea20` | emu_glViewport | — | READ | No |
| `0x34eb88` | emu_SetAltRenderTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991048` | — | — | — | DATA | No |
