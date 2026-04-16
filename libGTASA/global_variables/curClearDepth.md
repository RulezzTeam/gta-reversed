# Global `curClearDepth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521a4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** EmuRenderTarget.cpp:71

**Plate Comment:** curClearDepth

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: curClearDepth
// Address:  0x9521a4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuRenderTarget.cpp:71

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float curClearDepth = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34eae4` | emu_glClear | — | READ | No |
| `0x34eb18` | emu_glClearDepth | — | WRITE | No |
