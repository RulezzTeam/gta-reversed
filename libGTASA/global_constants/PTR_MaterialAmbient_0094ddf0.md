# Global `PTR_MaterialAmbient_0094ddf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ddf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 07 99 00 00 00 00 00`

**Decoded Value:** `00990730`

### C-like Declaration

```c
// Global Variable: PTR_MaterialAmbient_0094ddf0
// Address:  0x94ddf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 07 99 00 00 00 00 00
// Decoded value:   00990730

pointer PTR_MaterialAmbient_0094ddf0 = 00990730;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331c88` | _GLOBAL__sub_I_EmuLighting.cpp | — | READ | No |
| `0x34d70c` | emu_glMaterialfv | — | READ | No |
| `0x34d66c` | emu_glMaterialfv | — | READ | No |
| `0x34ce34` | GetMaterialParameter | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990730` | — | — | — | DATA | No |
