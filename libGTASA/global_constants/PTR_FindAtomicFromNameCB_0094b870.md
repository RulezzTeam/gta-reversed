# Global `PTR_FindAtomicFromNameCB_0094b870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b870` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 3e 64 00 00 00 00 00`

**Decoded Value:** `00643e7c`

### C-like Declaration

```c
// Global Variable: PTR_FindAtomicFromNameCB_0094b870
// Address:  0x94b870
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 3e 64 00 00 00 00 00
// Decoded value:   00643e7c

pointer PTR_FindAtomicFromNameCB_0094b870 = 00643e7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x643f20` | CClothesBuilder::StoreBoneArray | CClothesBuilder | READ | No |
| `0x643ee0` | GetAtomicWithName | — | READ | No |
| `0x643ff8` | CClothesBuilder::BlendGeometry | CClothesBuilder | READ | No |
| `0x64328c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | READ | No |
| `0x645e8c` | CClothesBuilder::CopyGeometry | CClothesBuilder | READ | No |
| `0x645298` | CClothesBuilder::BlendGeometry | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x643e7c` | FindAtomicFromNameCB | — | — | DATA | No |
