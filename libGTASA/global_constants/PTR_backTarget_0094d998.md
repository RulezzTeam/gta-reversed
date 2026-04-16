# Global `PTR_backTarget_0094d998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 10 99 00 00 00 00 00`

**Decoded Value:** `00991018`

### C-like Declaration

```c
// Global Variable: PTR_backTarget_0094d998
// Address:  0x94d998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 10 99 00 00 00 00 00
// Decoded value:   00991018

pointer PTR_backTarget_0094d998 = 00991018;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fdd8` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34fe64` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34f59c` | emu_BindAltRenderTarget | — | READ | No |
| `0x34f5e8` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34e9ec` | emu_glViewport | — | READ | No |
| `0x34eaa0` | emu_IsAltRenderTarget | — | READ | No |
| `0x34eb3c` | emu_IsAltDrawing | — | READ | No |
| `0x34ebb8` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ed48` | emu_ClearAltRenderTarget | — | READ | No |
| `0x34ee3c` | emu_SetAltTargetTexture | — | READ | No |
| `0x34eee4` | emu_ResolveShadowTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991018` | — | — | — | DATA | No |
