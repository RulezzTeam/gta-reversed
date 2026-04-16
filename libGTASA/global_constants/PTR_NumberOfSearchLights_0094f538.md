# Global `PTR_NumberOfSearchLights_0094f538`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f538` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 2f db 00 00 00 00 00`

**Decoded Value:** `00db2fa8`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfSearchLights_0094f538
// Address:  0x94f538
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 2f db 00 00 00 00 00
// Decoded value:   00db2fa8

pointer PTR_NumberOfSearchLights_0094f538 = 00db2fa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d892c` | RenderEffects | — | READ | No |
| `0x5d8510` | NewTileRendererCB | — | READ | No |
| `0x795d80` | CHeli::RenderAllHeliSearchLights | CHeli | READ | No |
| `0x795404` | CHeli::AddHeliSearchLight | CHeli | READ | No |
| `0x7955dc` | CHeli::InitHelis | CHeli | READ | No |
| `0x795620` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x794ff0` | CHeli::PreRender | CHeli | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2fa8` | — | — | — | DATA | No |
