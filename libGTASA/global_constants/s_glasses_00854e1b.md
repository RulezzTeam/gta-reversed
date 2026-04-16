# Global `s_glasses_00854e1b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854e1b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 6c 61 73 73 65 73 00`

**Decoded Value:** `glasses`

### C-like Declaration

```c
// Global Variable: s_glasses_00854e1b
// Address:  0x854e1b
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 6c 61 73 73 65 73 00
// Decoded value:   glasses

const char* s_glasses_00854e1b = "glasses";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x989f18` | — | — | DATA | No |
| `0x643074` | CClothesBuilder::ConstructTextures | CClothesBuilder | PARAM | No |
| `0x641258` | GetClothesModelFromName | — | PARAM | No |
| `0x641018` | TryClothes | — | PARAM | No |
