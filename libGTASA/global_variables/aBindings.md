# Global `aBindings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996158` |
| **Type** | `ES2AttributeVectorBinding[1]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** RQES2.h:155

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aBindings
// Address:  0x996158
// Type:     ES2AttributeVectorBinding[1]
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2.h:155


ES2AttributeVectorBinding[1] aBindings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c258` | — | — | DATA | No |
| `0x332318` | _GLOBAL__sub_I_RQES2Shader.cpp | — | WRITE | No |
| `0x362364` | ES2Shader::SetColorAttribute | ES2Shader | WRITE | No |
| `0x362994` | ES2Shader::Select | ES2Shader | READ | No |
| `0x3629f8` | ES2Shader::Select | ES2Shader | WRITE | No |
