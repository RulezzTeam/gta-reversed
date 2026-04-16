# Global `PTR_hackTarget_00951110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 10 99 00 00 00 00 00`

**Decoded Value:** `00991020`

### C-like Declaration

```c
// Global Variable: PTR_hackTarget_00951110
// Address:  0x951110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 10 99 00 00 00 00 00
// Decoded value:   00991020

pointer PTR_hackTarget_00951110 = 00991020;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fe4c` | emu_ShutdownAltRenderTarget | — | READ | No |
| `0x34f564` | emu_BindAltRenderTarget | — | READ | No |
| `0x34eca0` | emu_SetAltRenderTarget | — | READ | No |
| `0x34eeac` | emu_ResolveShadowTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991020` | — | — | — | DATA | No |
