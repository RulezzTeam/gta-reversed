# Global `PTR_EmuShader_00940078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940078` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 3e 35 00 00 00 00 00`

**Decoded Value:** `00353eec`

### C-like Declaration

```c
// Global Variable: PTR_EmuShader_00940078
// Address:  0x940078
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 3e 35 00 00 00 00 00
// Decoded value:   00353eec

pointer PTR_EmuShader_00940078 = 00353eec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31df94` | EmuShader::EmuShader | EmuShader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x353eec` | EmuShader::EmuShader | — | — | DATA | No |
