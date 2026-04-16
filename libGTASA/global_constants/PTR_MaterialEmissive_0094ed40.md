# Global `PTR_MaterialEmissive_0094ed40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ed40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 07 99 00 00 00 00 00`

**Decoded Value:** `00990760`

### C-like Declaration

```c
// Global Variable: PTR_MaterialEmissive_0094ed40
// Address:  0x94ed40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 07 99 00 00 00 00 00
// Decoded value:   00990760

pointer PTR_MaterialEmissive_0094ed40 = 00990760;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331cac` | _GLOBAL__sub_I_EmuLighting.cpp | — | READ | No |
| `0x34d71c` | emu_glMaterialfv | — | READ | No |
| `0x34ce1c` | GetMaterialParameter | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990760` | — | — | — | DATA | No |
