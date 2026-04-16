# Global `PTR_activeShader_00951d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 61 99 00 00 00 00 00`

**Decoded Value:** `00996190`

### C-like Declaration

```c
// Global Variable: PTR_activeShader_00951d40
// Address:  0x951d40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 61 99 00 00 00 00 00
// Decoded value:   00996190

pointer PTR_activeShader_00951d40 = 00996190;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x362eac` | RQ_Command_rqSelectShader | — | READ | No |
| `0x361b3c` | ES2Shader::SetActive | ES2Shader | READ | No |
| `0x361b90` | ES2Shader::~ES2Shader | ES2Shader | READ | No |
| `0x361c0c` | ES2Shader::~ES2Shader | ES2Shader | READ | No |
| `0x3617fc` | ES2Shader::InitializeAfterCompile | ES2Shader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x996190` | — | — | — | DATA | No |
