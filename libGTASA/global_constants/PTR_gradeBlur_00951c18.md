# Global `PTR_gradeBlur_00951c18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 10 99 00 00 00 00 00`

**Decoded Value:** `00991044`

### C-like Declaration

```c
// Global Variable: PTR_gradeBlur_00951c18
// Address:  0x951c18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 10 99 00 00 00 00 00
// Decoded value:   00991044

pointer PTR_gradeBlur_00951c18 = 00991044;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34fcf0` | emu_SetAltBlurAmt | — | READ | No |
| `0x34f62c` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34f918` | emu_FlushAltRenderTarget | — | READ | No |
| `0x34edb0` | SetTargetCoords | — | READ | No |
| `0x34f25c` | emu_ResolveShadowTarget | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991044` | — | — | — | DATA | No |
