# Global `PTR_es2TexPool_0094b270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b270` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 a1 99 00 00 00 00 00`

**Decoded Value:** `0099a1c0`

### C-like Declaration

```c
// Global Variable: PTR_es2TexPool_0094b270
// Address:  0x94b270
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 a1 99 00 00 00 00 00
// Decoded value:   0099a1c0

pointer PTR_es2TexPool_0094b270 = 0099a1c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332370` | _GLOBAL__sub_I_RQES2Texture.cpp | — | READ | No |
| `0x366c00` | ES2Texture::~ES2Texture | ES2Texture | READ | No |
| `0x3653c8` | RQ_Command_rqCleanup | — | READ | No |
| `0x3653a4` | ES2InitTextures | — | READ | No |
| `0x3656a4` | RQ_Command_rqInitTexture | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a1c0` | — | — | — | DATA | No |
