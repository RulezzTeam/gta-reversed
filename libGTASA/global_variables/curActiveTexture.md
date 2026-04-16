# Global `curActiveTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952338` |
| **Type** | `GLuint` |
| **Section** | `.data` |
| **Base Type** | `uint` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:180

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff 00 00 00`

**Decoded Value:** `0xff`

### C-like Declaration

```c
// Global Variable: curActiveTexture
// Address:  0x952338
// Type:     GLuint
// Base type: uint
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2Texture.cpp:180

// Raw bytes (hex): ff 00 00 00
// Decoded value:   0xff

uint curActiveTexture = 0xff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cbb0` | — | — | DATA | No |
| `0x366a18` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366a28` | ES2Texture::BindActiveTextures | ES2Texture | WRITE | No |
| `0x366a58` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366a70` | ES2Texture::BindActiveTextures | ES2Texture | WRITE | No |
| `0x366aa0` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366ab8` | ES2Texture::BindActiveTextures | ES2Texture | WRITE | No |
| `0x366b5c` | ES2Texture::~ES2Texture | ES2Texture | READ | No |
| `0x366b70` | ES2Texture::~ES2Texture | ES2Texture | WRITE | No |
| `0x36659c` | RQ_Command_rqTargetCreate | — | READ | No |
| `0x3665b4` | RQ_Command_rqTargetCreate | — | WRITE | No |
| `0x365898` | RQ_Command_rqTextureMipMode | — | READ | No |
| `0x3658b0` | RQ_Command_rqTextureMipMode | — | WRITE | No |
| `0x365974` | RQ_Command_rqTextureAniso | — | READ | No |
| `0x36598c` | RQ_Command_rqTextureAniso | — | WRITE | No |
| `0x365a2c` | RQ_Command_rqTextureWrap | — | READ | No |
| `0x365a44` | RQ_Command_rqTextureWrap | — | WRITE | No |
| `0x365b68` | RQ_Command_rqTextureMip | — | READ | No |
| `0x365b80` | RQ_Command_rqTextureMip | — | WRITE | No |
| `0x365764` | RQ_Command_rqInitTexture | — | READ | No |
| `0x36577c` | RQ_Command_rqInitTexture | — | WRITE | No |
