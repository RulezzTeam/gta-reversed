# Global `s_DATA\CLOTHES.DAT_00854e34`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854e34` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 43 4c 4f 54 48 45 53 2e 44 41 54 00`

**Decoded Value:** `DATA\\CLOTHES.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\CLOTHES.DAT_00854e34
// Address:  0x854e34
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 43 4c 4f 54 48 45 53 2e 44 41 54 00
// Decoded value:   DATA\CLOTHES.DAT

const char* s_DATA\CLOTHES.DAT_00854e34 = "DATA\\CLOTHES.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6413d8` | CClothes::LoadClothesFile | CClothes | PARAM | No |
