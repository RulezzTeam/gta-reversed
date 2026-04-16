# Global `PTR_curAssignedShader_0094d0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 19 99 00 00 00 00 00`

**Decoded Value:** `00991988`

### C-like Declaration

```c
// Global Variable: PTR_curAssignedShader_0094d0c0
// Address:  0x94d0c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 19 99 00 00 00 00 00
// Decoded value:   00991988

pointer PTR_curAssignedShader_0094d0c0 = 00991988;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x353f68` | emu_ShaderGetCurSource | — | READ | No |
| `0x352d44` | InitializeShaderCloset | — | READ | No |
| `0x352ea0` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x353098` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x348088` | emu_CustomShaderSet | — | READ | No |
| `0x3540b4` | emu_ShaderListCompile | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991988` | — | — | — | DATA | No |
