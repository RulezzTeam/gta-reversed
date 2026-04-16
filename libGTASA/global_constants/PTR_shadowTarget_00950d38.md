# Global `PTR_shadowTarget_00950d38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 10 99 00 00 00 00 00`

**Decoded Value:** `00991028`

### C-like Declaration

```c
// Global Variable: PTR_shadowTarget_00950d38
// Address:  0x950d38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 10 99 00 00 00 00 00
// Decoded value:   00991028

pointer PTR_shadowTarget_00950d38 = 00991028;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fd98` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34fe7c` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34ebcc` | emu_SetAltRenderTarget | — | READ | No |
| `0x34ee5c` | emu_SetShadowTargetTexture | — | READ | No |
| `0x34f228` | emu_ResolveShadowTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991028` | — | — | — | DATA | No |
