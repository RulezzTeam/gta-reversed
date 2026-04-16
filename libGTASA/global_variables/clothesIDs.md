# Global `clothesIDs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989f38` |
| **Type** | `ClothesID[391]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 6256 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:2744

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `1e 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 23 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 29 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 2f 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 35 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 3b 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 40 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 47 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 4e 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 56 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 61 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 69 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 72 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 7b 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 82 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 8b 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: clothesIDs
// Address:  0x989f38
// Type:     ClothesID[391]
// Size:     6256 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ClothesBuilder.cpp:2744

// Raw bytes (hex): 1e 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 23 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 29 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 2f 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 35 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 3b 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 40 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 47 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 4e 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 56 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 61 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 69 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 72 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 7b 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 82 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 8b 4f 85 00 00 00 00 00 00 00 00 00 00 00 00 00 ...

ClothesID[391] clothesIDs = 0x1e4f850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d348` | — | — | DATA | No |
| `0x6437fc` | CClothesBuilder::GetClothesTexture | CClothesBuilder | READ | No |
| `0x6465ac` | ResolveClothesIDs | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x854f1e` | — | — | — | DATA | No |
