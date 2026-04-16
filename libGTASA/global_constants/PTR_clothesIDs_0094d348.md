# Global `PTR_clothesIDs_0094d348`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d348` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 9f 98 00 00 00 00 00`

**Decoded Value:** `00989f38`

### C-like Declaration

```c
// Global Variable: PTR_clothesIDs_0094d348
// Address:  0x94d348
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 9f 98 00 00 00 00 00
// Decoded value:   00989f38

pointer PTR_clothesIDs_0094d348 = 00989f38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6437f0` | CClothesBuilder::GetClothesTexture | CClothesBuilder | READ | No |
| `0x643830` | CClothesBuilder::GetClothesTexture | CClothesBuilder | READ | No |
| `0x6465a8` | ResolveClothesIDs | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x989f38` | — | — | — | DATA | No |
