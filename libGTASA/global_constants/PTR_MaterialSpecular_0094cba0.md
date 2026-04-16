# Global `PTR_MaterialSpecular_0094cba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cba0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 07 99 00 00 00 00 00`

**Decoded Value:** `00990750`

### C-like Declaration

```c
// Global Variable: PTR_MaterialSpecular_0094cba0
// Address:  0x94cba0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 07 99 00 00 00 00 00
// Decoded value:   00990750

pointer PTR_MaterialSpecular_0094cba0 = 00990750;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331ca0` | _GLOBAL__sub_I_EmuLighting.cpp | — | READ | No |
| `0x34d638` | emu_glMaterialfv | — | READ | No |
| `0x34ce40` | GetMaterialParameter | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990750` | — | — | — | DATA | No |
