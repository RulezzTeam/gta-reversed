# Global `ms_ratiosHaveChanged`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989f30` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ClothesBuilder.h:80

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: ms_ratiosHaveChanged
// Address:  0x989f30
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.h:80

// Raw bytes (hex): 01
// Decoded value:   True

bool ms_ratiosHaveChanged = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac50` | — | — | DATA | No |
| `0x6425e0` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
| `0x642938` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | READ | No |
| `0x642c64` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
| `0x642868` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | WRITE | No |
