# Global `PTR_GetSkinTexture_00947a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947a20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 59 7d 00 00 00 00 00`

**Decoded Value:** `007d59c4`

### C-like Declaration

```c
// Global Variable: PTR_GetSkinTexture_00947a20
// Address:  0x947a20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 59 7d 00 00 00 00 00
// Decoded value:   007d59c4

pointer PTR_GetSkinTexture_00947a20 = 007d59c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d2e4` | CPlayerSkin::GetSkinTexture | CPlayerSkin | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7d59c4` | CPlayerSkin::GetSkinTexture | — | — | DATA | No |
