# Global `PTR_ms_numRuleTags_0094c490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c490` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 eb d3 00 00 00 00 00`

**Decoded Value:** `00d3eb98`

### C-like Declaration

```c
// Global Variable: PTR_ms_numRuleTags_0094c490
// Address:  0x94c490
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 eb d3 00 00 00 00 00
// Decoded value:   00d3eb98

pointer PTR_ms_numRuleTags_0094c490 = 00d3eb98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x641d60` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x6424a8` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x64137c` | CClothes::Init | CClothes | READ | No |
| `0x6413cc` | CClothes::LoadClothesFile | CClothes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd3eb98` | — | — | — | DATA | No |
