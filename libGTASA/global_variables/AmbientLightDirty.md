# Global `AmbientLightDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95213c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuLighting.cpp:18

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: AmbientLightDirty
// Address:  0x95213c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuLighting.cpp:18

// Raw bytes (hex): 01
// Decoded value:   True

bool AmbientLightDirty = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc80` | — | — | DATA | No |
| `0x34cef8` | GetAmbientLightDirty | — | DATA | No |
| `0x34cf70` | emu_glLightModelf | — | WRITE | No |
| `0x34cfec` | emu_glLightModelfv | — | WRITE | No |
| `0x34d094` | emu_glLightModeliv | — | WRITE | No |
