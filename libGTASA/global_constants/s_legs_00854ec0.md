# Global `s_legs_00854ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854ec0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 65 67 73 00`

**Decoded Value:** `legs`

### C-like Declaration

```c
// Global Variable: s_legs_00854ec0
// Address:  0x854ec0
// Type:     TerminatedCString
// Size:     5 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 65 67 73 00
// Decoded value:   legs

const char* s_legs_00854ec0 = "legs";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x989e70` | — | — | DATA | No |
| `0x989eb8` | — | — | DATA | No |
| `0x989ef8` | — | — | DATA | No |
| `0x98ae28` | — | — | DATA | No |
| `0x4c2bd0` | CCheat::FunhouseCheat | CCheat | PARAM | No |
| `0x642e34` | CClothesBuilder::ConstructTextures | CClothesBuilder | PARAM | No |
| `0x642ed8` | CClothesBuilder::ConstructTextures | CClothesBuilder | PARAM | No |
| `0x642828` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | PARAM | No |
| `0x641208` | GetClothesModelFromName | — | PARAM | No |
| `0x640e9c` | TryClothes | — | PARAM | No |
