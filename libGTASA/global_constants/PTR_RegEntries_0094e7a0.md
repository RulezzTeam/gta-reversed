# Global `PTR_RegEntries_0094e7a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e7a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 45 99 00 00 00 00 00`

**Decoded Value:** `00994534`

### C-like Declaration

```c
// Global Variable: PTR_RegEntries_0094e7a0
// Address:  0x94e7a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 45 99 00 00 00 00 00
// Decoded value:   00994534

pointer PTR_RegEntries_0094e7a0 = 00994534;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35836c` | RpMaterialCreateMultiTexture | — | READ | No |
| `0x35849c` | RpMaterialDestroyMultiTexture | — | READ | No |
| `0x35852c` | RpMaterialGetMultiTexture | — | READ | No |
| `0x35855c` | RpMaterialQueryMultiTexturePlatform | — | READ | No |
| `0x357b28` | _rpMultiTexturePluginAttach | — | READ | No |
| `0x357c24` | _rpMaterialRegisterMultiTexturePlugin | — | READ | No |
| `0x357ed0` | MultiTextureStreamRead | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x994534` | — | — | — | DATA | No |
