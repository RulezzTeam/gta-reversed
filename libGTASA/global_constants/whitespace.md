# Global `whitespace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854d38` |
| **Type** | `char[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clothes.cpp:259

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `20 09 2c 00`

**Decoded Value:** ` 	,`

### C-like Declaration

```c
// Global Variable: whitespace
// Address:  0x854d38
// Type:     char[4]
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  clothes.cpp:259

// Raw bytes (hex): 20 09 2c 00
// Decoded value:    	,

const char* whitespace = " \t,";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6416bc` | CClothes::LoadClothesFile | CClothes | PARAM | No |
| `0x641530` | CClothes::LoadClothesFile | CClothes | PARAM | No |
| `0x64154c` | CClothes::LoadClothesFile | CClothes | PARAM | No |
| `0x6415d0` | CClothes::LoadClothesFile | CClothes | PARAM | No |
| `0x6415e0` | CClothes::LoadClothesFile | CClothes | PARAM | No |
