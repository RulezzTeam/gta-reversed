# Global `boundTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95233c` |
| **Type** | `GLuint[8]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:181

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff`

### C-like Declaration

```c
// Global Variable: boundTextures
// Address:  0x95233c
// Type:     GLuint[8]
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  RQES2Texture.cpp:181

// Raw bytes (hex): ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff ff

GLuint[8] boundTextures = 0xffffffffffffffff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e398` | — | — | DATA | No |
| `0x366a04` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366a38` | ES2Texture::BindActiveTextures | ES2Texture | WRITE | No |
| `0x366b48` | ES2Texture::~ES2Texture | ES2Texture | READ | No |
| `0x366b80` | ES2Texture::~ES2Texture | ES2Texture | WRITE | No |
