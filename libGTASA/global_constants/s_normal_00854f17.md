# Global `s_normal_00854f17`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854f17` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6e 6f 72 6d 61 6c 00`

**Decoded Value:** `normal`

### C-like Declaration

```c
// Global Variable: s_normal_00854f17
// Address:  0x854f17
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6e 6f 72 6d 61 6c 00
// Decoded value:   normal

const char* s_normal_00854f17 = "normal";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x643f18` | CClothesBuilder::StoreBoneArray | CClothesBuilder | DATA | No |
| `0x64325c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | PARAM | No |
| `0x643284` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | DATA | No |
| `0x65523c` | CFileLoader::LoadVehicleObject | CFileLoader | PARAM | No |
