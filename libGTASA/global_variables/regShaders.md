# Global `regShaders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9919d8` |
| **Type** | `uint[1200]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4800 bytes |

## Comments

**EOL Comment:** ImplShaderCache.cpp:24

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: regShaders
// Address:  0x9919d8
// Type:     uint[1200]
// Size:     4800 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplShaderCache.cpp:24


uint[1200] regShaders;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951638` | — | — | DATA | No |
| `0x354934` | InternalRegisterShader | — | READ | No |
| `0x354988` | GetRegisteredShaders | — | DATA | No |
| `0x354898` | InitShaderCache | — | READ | No |
