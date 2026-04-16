# Global `PTR_DeleteResource_009221c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9221c0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `dc 6a 36 00 00 00 00 00`

**Decoded Value:** `00366adc`

### C-like Declaration

```c
// Global Variable: PTR_DeleteResource_009221c0
// Address:  0x9221c0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): dc 6a 36 00 00 00 00 00
// Decoded value:   00366adc

pointer PTR_DeleteResource_009221c0 = 00366adc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332388` | _GLOBAL__sub_I_RQES2Texture.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x366adc` | ES2TextureContainer::DeleteResource | — | — | DATA | No |
