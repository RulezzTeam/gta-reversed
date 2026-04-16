# Global `zero`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9919a0` |
| **Type** | `RQVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ImplShader.cpp:457

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: zero
// Address:  0x9919a0
// Type:     RQVector
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplShader.cpp:457


RQVector zero;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3538a0` | EmuShader::Select | EmuShader | WRITE | No |
| `0x353948` | EmuShader::Select | EmuShader | PARAM | No |
| `0x353b30` | EmuShader::Select | EmuShader | PARAM | No |
| `0x353a7c` | EmuShader::Select | EmuShader | PARAM | No |
