# Global `skin_dirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9944a4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ImplSkinning.cpp:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skin_dirty
// Address:  0x9944a4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplSkinning.cpp:21


bool skin_dirty;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc80` | — | — | DATA | No |
| `0x3549bc` | emu_InternalSkinMatricesDirty | — | READ | No |
| `0x354a3c` | emu_SkinSetMatrices | — | WRITE | No |
| `0x3549cc` | emu_InternalSkinClearDirty | — | WRITE | No |
