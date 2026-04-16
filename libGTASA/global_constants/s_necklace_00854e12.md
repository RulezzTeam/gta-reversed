# Global `s_necklace_00854e12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854e12` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6e 65 63 6b 6c 61 63 65 00`

**Decoded Value:** `necklace`

### C-like Declaration

```c
// Global Variable: s_necklace_00854e12
// Address:  0x854e12
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6e 65 63 6b 6c 61 63 65 00
// Decoded value:   necklace

const char* s_necklace_00854e12 = "necklace";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x989f08` | — | — | DATA | No |
| `0x64300c` | CClothesBuilder::ConstructTextures | CClothesBuilder | PARAM | No |
| `0x641230` | GetClothesModelFromName | — | PARAM | No |
| `0x640f80` | TryClothes | — | PARAM | No |
