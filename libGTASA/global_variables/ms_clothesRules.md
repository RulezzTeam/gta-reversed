# Global `ms_clothesRules`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3e238` |
| **Type** | `uint32[600]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2400 bytes |

## Comments

**EOL Comment:** clothes.h:163

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_clothesRules
// Address:  0xd3e238
// Type:     uint32[600]
// Size:     2400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clothes.h:163


uint32[600] ms_clothesRules;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbe8` | — | — | DATA | No |
| `0x641dd8` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x642154` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x641eec` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x6420f8` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x641e68` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x641e58` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x641e3c` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x641e1c` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x641e08` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | DATA | No |
| `0x64153c` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x6415ac` | CClothes::LoadClothesFile | CClothes | DATA | No |
| `0x64167c` | CClothes::LoadClothesFile | CClothes | DATA | No |
| `0x6415fc` | CClothes::LoadClothesFile | CClothes | DATA | No |
| `0x641614` | CClothes::LoadClothesFile | CClothes | DATA | No |
| `0x641648` | CClothes::LoadClothesFile | CClothes | DATA | No |
| `0x641590` | CClothes::LoadClothesFile | CClothes | DATA | No |
