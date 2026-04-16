# Global `curNumShaders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x992c9c` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ImplShaderCache.cpp:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curNumShaders
// Address:  0x992c9c
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplShaderCache.cpp:26


int curNumShaders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a038` | — | — | DATA | No |
| `0x354968` | InternalRegisterShader | — | READ | No |
| `0x354978` | InternalRegisterShader | — | WRITE | No |
| `0x354998` | GetRegisteredShaderCount | — | READ | No |
| `0x3548b8` | InitShaderCache | — | READ | No |
| `0x3548c8` | InitShaderCache | — | WRITE | No |
