# Global `PTR_EmulatorLights_0094ece8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ece8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 03 99 00 00 00 00 00`

**Decoded Value:** `00990300`

### C-like Declaration

```c
// Global Variable: PTR_EmulatorLights_0094ece8
// Address:  0x94ece8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 03 99 00 00 00 00 00
// Decoded value:   00990300

pointer PTR_EmulatorLights_0094ece8 = 00990300;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331afc` | _GLOBAL__sub_I_EmuLighting.cpp | — | READ | No |
| `0x34d0ec` | emu_glLightfv | — | READ | No |
| `0x34ce80` | GetLight | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990300` | — | — | — | DATA | No |
