# Global `PTR_UpdateParameters_0092f870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f870` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `60 6f 59 00 00 00 00 00`

**Decoded Value:** `00596f60`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f870
// Address:  0x92f870
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 60 6f 59 00 00 00 00 00
// Decoded value:   00596f60

pointer PTR_UpdateParameters_0092f870 = 00596f60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339bf4` | __cxx_global_array_dtor | — | DATA | No |
| `0x339c18` | __cxx_global_array_dtor | — | DATA | No |
| `0x339c30` | __cxx_global_array_dtor | — | DATA | No |
| `0x339c78` | _GLOBAL__sub_I_watercannon.cpp | — | DATA | No |
| `0x339c7c` | _GLOBAL__sub_I_watercannon.cpp | — | DATA | No |
| `0x339c80` | _GLOBAL__sub_I_watercannon.cpp | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x596f60` | CAEWaterCannonAudioEntity::UpdateParameters | — | — | DATA | No |
