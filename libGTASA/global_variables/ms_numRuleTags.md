# Global `ms_numRuleTags`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3eb98` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clothes.h:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numRuleTags
// Address:  0xd3eb98
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clothes.h:166


dword ms_numRuleTags;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c490` | — | — | DATA | No |
| `0x641d6c` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x6424ac` | CClothesBuilder::PreprocessClothesDesc | CClothesBuilder | READ | No |
| `0x64138c` | CClothes::Init | CClothes | WRITE | No |
| `0x6413e0` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x641528` | CClothes::LoadClothesFile | CClothes | READ | No |
| `0x641538` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x6415a0` | CClothes::LoadClothesFile | CClothes | READ | No |
| `0x6415a8` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x641674` | CClothes::LoadClothesFile | CClothes | READ | No |
| `0x641684` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x6415f4` | CClothes::LoadClothesFile | CClothes | READ | No |
| `0x641604` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x641610` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x64163c` | CClothes::LoadClothesFile | CClothes | READ | No |
| `0x641644` | CClothes::LoadClothesFile | CClothes | WRITE | No |
| `0x641588` | CClothes::LoadClothesFile | CClothes | READ | No |
| `0x641598` | CClothes::LoadClothesFile | CClothes | WRITE | No |
