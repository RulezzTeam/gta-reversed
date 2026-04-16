# Global `PTR_GetMipSize_00947570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947570` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 95 36 00 00 00 00 00`

**Decoded Value:** `003695d4`

### C-like Declaration

```c
// Global Variable: PTR_GetMipSize_00947570
// Address:  0x947570
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 95 36 00 00 00 00 00
// Decoded value:   003695d4

pointer PTR_GetMipSize_00947570 = 003695d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c984` | RQTexture::GetMipSize | RQTexture | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3695d4` | RQTexture::GetMipSize | — | — | DATA | No |
