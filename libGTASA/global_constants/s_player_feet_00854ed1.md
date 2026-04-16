# Global `s_player_feet_00854ed1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854ed1` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 6c 61 79 65 72 5f 66 65 65 74 00`

**Decoded Value:** `player_feet`

### C-like Declaration

```c
// Global Variable: s_player_feet_00854ed1
// Address:  0x854ed1
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 6c 61 79 65 72 5f 66 65 65 74 00
// Decoded value:   player_feet

const char* s_player_feet_00854ed1 = "player_feet";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x989e98` | — | — | DATA | No |
| `0x98afe8` | — | — | DATA | No |
| `0x642fb4` | CClothesBuilder::ConstructTextures | CClothesBuilder | PARAM | No |
