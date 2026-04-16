# Global `PTR_AmbientLightColor_0094b490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b490` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 07 99 00 00 00 00 00`

**Decoded Value:** `00990720`

### C-like Declaration

```c
// Global Variable: PTR_AmbientLightColor_0094b490
// Address:  0x94b490
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 07 99 00 00 00 00 00
// Decoded value:   00990720

pointer PTR_AmbientLightColor_0094b490 = 00990720;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331c74` | _GLOBAL__sub_I_EmuLighting.cpp | — | READ | No |
| `0x34ceec` | GetAmbientLightColor | — | READ | No |
| `0x34cf0c` | emu_glLightModelf | — | READ | No |
| `0x34cf8c` | emu_glLightModelfv | — | READ | No |
| `0x34d00c` | emu_glLightModeliv | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990720` | — | — | — | DATA | No |
