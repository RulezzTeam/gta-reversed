# Global `GlobalColorDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x952139` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuImmRendering.cpp:36

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: GlobalColorDirty
// Address:  0x952139
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuImmRendering.cpp:36

// Raw bytes (hex): 01
// Decoded value:   True

bool GlobalColorDirty = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d9c8` | — | — | DATA | No |
| `0x34a184` | emu_glColor4us | — | WRITE | No |
| `0x34a2f8` | emu_glColor4usv | — | WRITE | No |
| `0x3498c4` | emu_glColor4f | — | WRITE | No |
| `0x3499fc` | emu_glColor4fv | — | WRITE | No |
| `0x349b74` | emu_glColor4s | — | WRITE | No |
| `0x349cf8` | emu_glColor4sv | — | WRITE | No |
| `0x349e88` | emu_glColor4ub | — | WRITE | No |
| `0x349ff8` | emu_glColor4ubv | — | WRITE | No |
| `0x349374` | emu_glColor4b | — | WRITE | No |
| `0x3494e8` | emu_glColor4bv | — | WRITE | No |
| `0x34963c` | emu_glColor4d | — | WRITE | No |
| `0x349784` | emu_glColor4dv | — | WRITE | No |
| `0x3482b0` | SetGlobalColor | — | WRITE | No |
| `0x3482c8` | GetGlobalColorDirty | — | DATA | No |
