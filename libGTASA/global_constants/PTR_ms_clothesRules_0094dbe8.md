# Global `PTR_ms_clothesRules_0094dbe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dbe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 e2 d3 00 00 00 00 00`

**Decoded Value:** `00d3e238`

### C-like Declaration

```c
// Global Variable: PTR_ms_clothesRules_0094dbe8
// Address:  0x94dbe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 e2 d3 00 00 00 00 00
// Decoded value:   00d3e238

pointer PTR_ms_clothesRules_0094dbe8 = 00d3e238;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x641d80` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x64248c` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x642228` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x6413fc` | CClothes::LoadClothesFile | CClothes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd3e238` | — | — | — | DATA | No |
