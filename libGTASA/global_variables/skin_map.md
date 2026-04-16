# Global `skin_map`

| Property | Value |
| -------- | ----- |
| **Address** | `0x992ca0` |
| **Type** | `float[128][12]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6144 bytes |

## Comments

**EOL Comment:** ImplSkinning.cpp:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skin_map
// Address:  0x992ca0
// Type:     float[128][12]
// Size:     6144 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplSkinning.cpp:19


float[128][12] skin_map;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d30` | — | — | DATA | No |
| `0x354a08` | emu_SkinSetMatrices | — | PARAM | No |
| `0x3549d8` | emu_InternalSkinGetMatrices | — | DATA | No |
