# Global `PTR_curCustomShader_0094fb88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 01 99 00 00 00 00 00`

**Decoded Value:** `009901c8`

### C-like Declaration

```c
// Global Variable: PTR_curCustomShader_0094fb88
// Address:  0x94fb88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 01 99 00 00 00 00 00
// Decoded value:   009901c8

pointer PTR_curCustomShader_0094fb88 = 009901c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352d7c` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x348084` | emu_CustomShaderSet | — | READ | No |
| `0x3480b0` | emu_GetCustomShader | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9901c8` | — | — | — | DATA | No |
