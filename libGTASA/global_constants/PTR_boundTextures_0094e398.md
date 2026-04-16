# Global `PTR_boundTextures_0094e398`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e398` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 23 95 00 00 00 00 00`

**Decoded Value:** `0095233c`

### C-like Declaration

```c
// Global Variable: PTR_boundTextures_0094e398
// Address:  0x94e398
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 23 95 00 00 00 00 00
// Decoded value:   0095233c

pointer PTR_boundTextures_0094e398 = 0095233c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3669fc` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366b28` | ES2Texture::~ES2Texture | ES2Texture | READ | No |
| `0x3665c8` | RQ_Command_rqTargetCreate | — | READ | No |
| `0x3658c4` | RQ_Command_rqTextureMipMode | — | READ | No |
| `0x3659a0` | RQ_Command_rqTextureAniso | — | READ | No |
| `0x365a58` | RQ_Command_rqTextureWrap | — | READ | No |
| `0x365b94` | RQ_Command_rqTextureMip | — | READ | No |
| `0x365790` | RQ_Command_rqInitTexture | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95233c` | — | — | — | DATA | No |
