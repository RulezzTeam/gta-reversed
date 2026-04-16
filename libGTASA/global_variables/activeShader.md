# Global `activeShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996190` |
| **Type** | `ES2Shader *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2.h:169

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: activeShader
// Address:  0x996190
// Type:     ES2Shader *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2.h:169


ES2Shader * activeShader;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d40` | — | — | DATA | No |
| `0x362eb0` | RQ_Command_rqSelectShader | — | READ | No |
| `0x362ebc` | RQ_Command_rqSelectShader | — | WRITE | No |
| `0x361b40` | ES2Shader::SetActive | ES2Shader | READ | No |
| `0x361b4c` | ES2Shader::SetActive | ES2Shader | WRITE | No |
| `0x361b94` | ES2Shader::~ES2Shader | ES2Shader | READ | No |
| `0x361ba4` | ES2Shader::~ES2Shader | ES2Shader | WRITE | No |
| `0x361c10` | ES2Shader::~ES2Shader | ES2Shader | READ | No |
| `0x361c20` | ES2Shader::~ES2Shader | ES2Shader | WRITE | No |
| `0x361800` | ES2Shader::InitializeAfterCompile | ES2Shader | READ | No |
| `0x36180c` | ES2Shader::InitializeAfterCompile | ES2Shader | WRITE | No |
