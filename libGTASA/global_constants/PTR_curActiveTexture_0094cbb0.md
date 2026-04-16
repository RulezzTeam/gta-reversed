# Global `PTR_curActiveTexture_0094cbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cbb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 23 95 00 00 00 00 00`

**Decoded Value:** `00952338`

### C-like Declaration

```c
// Global Variable: PTR_curActiveTexture_0094cbb0
// Address:  0x94cbb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 23 95 00 00 00 00 00
// Decoded value:   00952338

pointer PTR_curActiveTexture_0094cbb0 = 00952338;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x366a14` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366a54` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366a9c` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366b2c` | ES2Texture::~ES2Texture | ES2Texture | READ | No |
| `0x366594` | RQ_Command_rqTargetCreate | — | READ | No |
| `0x365890` | RQ_Command_rqTextureMipMode | — | READ | No |
| `0x36596c` | RQ_Command_rqTextureAniso | — | READ | No |
| `0x365a24` | RQ_Command_rqTextureWrap | — | READ | No |
| `0x365b60` | RQ_Command_rqTextureMip | — | READ | No |
| `0x365760` | RQ_Command_rqInitTexture | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x952338` | — | — | — | DATA | No |
