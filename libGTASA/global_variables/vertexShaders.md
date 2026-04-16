# Global `vertexShaders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996180` |
| **Type** | `TDBArray<RQCompiledShader>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** RQES2Shader.cpp:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vertexShaders
// Address:  0x996180
// Type:     TDBArray<RQCompiledShader>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Shader.cpp:23


TDBArray<RQCompiledShader> vertexShaders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb00` | — | — | DATA | No |
| `0x332350` | _GLOBAL__sub_I_RQES2Shader.cpp | — | WRITE | No |
| `0x332344` | _GLOBAL__sub_I_RQES2Shader.cpp | — | PARAM | No |
| `0x361ea0` | ES2Shader::Build | ES2Shader | READ | No |
| `0x361f0c` | ES2Shader::Build | ES2Shader | WRITE | No |
