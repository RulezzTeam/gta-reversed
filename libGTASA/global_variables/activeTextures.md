# Global `activeTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a1e0` |
| **Type** | `GLuint[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:182

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: activeTextures
// Address:  0x99a1e0
// Type:     GLuint[3]
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Texture.cpp:182


GLuint[3] activeTextures;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e910` | — | — | DATA | No |
| `0x3669f8` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366b9c` | ES2Texture::~ES2Texture | ES2Texture | READ | No |
| `0x366ba8` | ES2Texture::~ES2Texture | ES2Texture | WRITE | No |
| `0x365858` | RQ_Command_rqSelectTexture | — | DATA | No |
