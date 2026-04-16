# Global `PTR_selected_0094ccc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ccc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a2e8`

### C-like Declaration

```c
// Global Variable: PTR_selected_0094ccc0
// Address:  0x94ccc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 a2 99 00 00 00 00 00
// Decoded value:   0099a2e8

pointer PTR_selected_0094ccc0 = 0099a2e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34f8fc` | emu_FlushAltRenderTarget | — | READ | No |
| `0x366ec0` | ES2Texture::Select | ES2Texture | READ | No |
| `0x34f240` | emu_ResolveShadowTarget | — | READ | No |
| `0x365574` | RQTexture::Delete | RQTexture | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a2e8` | — | — | — | DATA | No |
