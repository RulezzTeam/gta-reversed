# Global `PTR_ShaderClosetInitialized_0094e9b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 19 99 00 00 00 00 00`

**Decoded Value:** `00991990`

### C-like Declaration

```c
// Global Variable: PTR_ShaderClosetInitialized_0094e9b8
// Address:  0x94e9b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 19 99 00 00 00 00 00
// Decoded value:   00991990

pointer PTR_ShaderClosetInitialized_0094e9b8 = 00991990;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352d48` | InitializeShaderCloset | — | READ | No |
| `0x352e7c` | EmuShader::AssignShader | EmuShader | READ | No |
| `0x354088` | emu_ShaderListCompile | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991990` | — | — | — | DATA | No |
