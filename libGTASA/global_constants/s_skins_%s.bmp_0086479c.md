# Global `s_skins\%s.bmp_0086479c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x86479c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 6b 69 6e 73 5c 25 73 2e 62 6d 70 00`

**Decoded Value:** `skins\\%s.bmp`

### C-like Declaration

```c
// Global Variable: s_skins\%s.bmp_0086479c
// Address:  0x86479c
// Type:     string
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 6b 69 6e 73 5c 25 73 2e 62 6d 70 00
// Decoded value:   skins\%s.bmp

const char* s_skins\%s.bmp_0086479c = "skins\\%s.bmp";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d5a2c` | CPlayerSkin::GetSkinTexture | CPlayerSkin | PARAM | No |
