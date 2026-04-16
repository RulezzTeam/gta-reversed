# Global `PTR_MaterialDiffuse_0094fa50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 07 99 00 00 00 00 00`

**Decoded Value:** `00990740`

### C-like Declaration

```c
// Global Variable: PTR_MaterialDiffuse_0094fa50
// Address:  0x94fa50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 07 99 00 00 00 00 00
// Decoded value:   00990740

pointer PTR_MaterialDiffuse_0094fa50 = 00990740;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331c94` | _GLOBAL__sub_I_EmuLighting.cpp | — | READ | No |
| `0x34d72c` | emu_glMaterialfv | — | READ | No |
| `0x34d6c8` | emu_glMaterialfv | — | READ | No |
| `0x34ce28` | GetMaterialParameter | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990740` | — | — | — | DATA | No |
