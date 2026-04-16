# Global `s_texdb/%s/%s.ps3_0081405f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81405f` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `74 65 78 64 62 2f 25 73 2f 25 73 2e 70 73 33 00`

**Decoded Value:** `texdb/%s/%s.ps3`

### C-like Declaration

```c
// Global Variable: s_texdb/%s/%s.ps3_0081405f
// Address:  0x81405f
// Type:     string
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 74 65 78 64 62 2f 25 73 2f 25 73 2e 70 73 33 00
// Decoded value:   texdb/%s/%s.ps3

const char* s_texdb/%s/%s.ps3_0081405f = "texdb/%s/%s.ps3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x384c44` | TextureDatabase::LoadDataOffsets | TextureDatabase | PARAM | No |
