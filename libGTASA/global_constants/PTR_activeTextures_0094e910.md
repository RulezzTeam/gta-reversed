# Global `PTR_activeTextures_0094e910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 a1 99 00 00 00 00 00`

**Decoded Value:** `0099a1e0`

### C-like Declaration

```c
// Global Variable: PTR_activeTextures_0094e910
// Address:  0x94e910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 a1 99 00 00 00 00 00
// Decoded value:   0099a1e0

pointer PTR_activeTextures_0094e910 = 0099a1e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3669f0` | ES2Texture::BindActiveTextures | ES2Texture | READ | No |
| `0x366b94` | ES2Texture::~ES2Texture | ES2Texture | READ | No |
| `0x365854` | RQ_Command_rqSelectTexture | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a1e0` | — | — | — | DATA | No |
