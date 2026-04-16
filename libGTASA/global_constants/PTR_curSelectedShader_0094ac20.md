# Global `PTR_curSelectedShader_0094ac20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ac20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 19 99 00 00 00 00 00`

**Decoded Value:** `00991980`

### C-like Declaration

```c
// Global Variable: PTR_curSelectedShader_0094ac20
// Address:  0x94ac20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 19 99 00 00 00 00 00
// Decoded value:   00991980

pointer PTR_curSelectedShader_0094ac20 = 00991980;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35359c` | EmuShader::Select | EmuShader | READ | No |
| `0x3480a0` | emu_CustomShaderSet | — | READ | No |
| `0x35041c` | ArrayState::Draw | ArrayState | READ | No |
| `0x35044c` | ArrayState::Draw | ArrayState | READ | No |
| `0x350520` | ArrayState::DrawWithIndex | ArrayState | READ | No |
| `0x350558` | ArrayState::DrawWithIndex | ArrayState | READ | No |
| `0x3486f0` | emu_glEndInternal | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991980` | — | — | — | DATA | No |
