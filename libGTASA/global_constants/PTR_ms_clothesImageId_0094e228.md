# Global `PTR_ms_clothesImageId_0094e228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e228` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c eb d3 00 00 00 00 00`

**Decoded Value:** `00d3eb9c`

### C-like Declaration

```c
// Global Variable: PTR_ms_clothesImageId_0094e228
// Address:  0x94e228
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c eb d3 00 00 00 00 00
// Decoded value:   00d3eb9c

pointer PTR_ms_clothesImageId_0094e228 = 00d3eb9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x643164` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | READ | No |
| `0x641bb0` | CClothesBuilder::RequestGeometry | CClothesBuilder | READ | No |
| `0x641398` | CClothes::Init | CClothes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd3eb9c` | — | — | — | DATA | No |
