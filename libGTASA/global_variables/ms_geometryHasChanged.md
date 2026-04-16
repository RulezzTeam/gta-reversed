# Global `ms_geometryHasChanged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989f31` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ClothesBuilder.h:81

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: ms_geometryHasChanged
// Address:  0x989f31
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.h:81

// Raw bytes (hex): 01
// Decoded value:   True

bool ms_geometryHasChanged = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950850` | — | — | DATA | No |
| `0x6425a8` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
| `0x6425dc` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
| `0x64268c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
| `0x64286c` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
