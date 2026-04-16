# Global `PTR_NoRenderTarget_0094d038`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d038` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 10 99 00 00 00 00 00`

**Decoded Value:** `00991010`

### C-like Declaration

```c
// Global Variable: PTR_NoRenderTarget_0094d038
// Address:  0x94d038
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 10 99 00 00 00 00 00
// Decoded value:   00991010

pointer PTR_NoRenderTarget_0094d038 = 00991010;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fd8c` | emu_BindShadowRenderTarget | — | READ | No |
| `0x34e9cc` | emu_glViewport | — | READ | No |
| `0x34ea94` | emu_IsAltRenderTarget | — | READ | No |
| `0x34eb38` | emu_IsAltDrawing | — | READ | No |
| `0x34ecac` | emu_SetAltRenderTarget | — | READ | No |
| `0x34eef8` | emu_ResolveShadowTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991010` | — | — | — | DATA | No |
