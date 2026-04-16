# Global `ms_textureHasChanged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989f32` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ClothesBuilder.h:82

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: ms_textureHasChanged
// Address:  0x989f32
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.h:82

// Raw bytes (hex): 01
// Decoded value:   True

bool ms_textureHasChanged = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7f0` | — | — | DATA | No |
| `0x6425ac` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
| `0x642934` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |
| `0x642880` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
