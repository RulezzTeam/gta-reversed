# Global `emu_TrilinearEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9521a8` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuTextureUsage.cpp:12

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: emu_TrilinearEnabled
// Address:  0x9521a8
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  EmuTextureUsage.cpp:12

// Raw bytes (hex): 01
// Decoded value:   True

bool emu_TrilinearEnabled = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951758` | — | — | DATA | No |
| `0x34fee8` | emu_TexturingSetTrilinear | — | WRITE | No |
