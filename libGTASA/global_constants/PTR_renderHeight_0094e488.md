# Global `PTR_renderHeight_0094e488`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e488` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 10 99 00 00 00 00 00`

**Decoded Value:** `0099104c`

### C-like Declaration

```c
// Global Variable: PTR_renderHeight_0094e488
// Address:  0x94e488
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 10 99 00 00 00 00 00
// Decoded value:   0099104c

pointer PTR_renderHeight_0094e488 = 0099104c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fdd4` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34ea34` | emu_glViewport | — | READ | No |
| `0x34eb9c` | emu_SetAltRenderTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99104c` | — | — | — | DATA | No |
