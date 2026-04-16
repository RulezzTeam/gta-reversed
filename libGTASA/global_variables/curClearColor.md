# Global `curClearColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952194` |
| **Type** | `float[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:70

**Plate Comment:** curClearColor

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: curClearColor
// Address:  0x952194
// Type:     float[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuRenderTarget.cpp:70

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 00 00 00 00 80 3f

float[4] curClearColor = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34eb04` | emu_glClearColor | — | WRITE | No |
| `0x34eaf0` | emu_glClear | — | PARAM | No |
