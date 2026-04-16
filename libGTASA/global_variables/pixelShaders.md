# Global `pixelShaders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996170` |
| **Type** | `TDBArray<RQCompiledShader>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** RQES2Shader.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pixelShaders
// Address:  0x996170
// Type:     TDBArray<RQCompiledShader>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Shader.cpp:22


TDBArray<RQCompiledShader> pixelShaders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951580` | — | — | DATA | No |
| `0x332320` | _GLOBAL__sub_I_RQES2Shader.cpp | — | WRITE | No |
| `0x33230c` | _GLOBAL__sub_I_RQES2Shader.cpp | — | PARAM | No |
| `0x361d5c` | ES2Shader::Build | ES2Shader | READ | No |
| `0x361dc8` | ES2Shader::Build | ES2Shader | WRITE | No |
