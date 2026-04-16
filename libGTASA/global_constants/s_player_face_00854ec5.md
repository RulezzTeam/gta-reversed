# Global `s_player_face_00854ec5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854ec5` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6c 61 79 65 72 5f 66 61 63 65 00`

**Decoded Value:** `player_face`

### C-like Declaration

```c
// Global Variable: s_player_face_00854ec5
// Address:  0x854ec5
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6c 61 79 65 72 5f 66 61 63 65 00
// Decoded value:   player_face

const char* s_player_face_00854ec5 = "player_face";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x989e90` | — | — | DATA | No |
| `0x98afd8` | — | — | DATA | No |
| `0x642f00` | CClothesBuilder::ConstructTextures | CClothesBuilder | PARAM | No |
