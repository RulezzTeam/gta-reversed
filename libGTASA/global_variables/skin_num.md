# Global `skin_num`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9944a0` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ImplSkinning.cpp:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: skin_num
// Address:  0x9944a0
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplSkinning.cpp:20


int skin_num;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a158` | — | — | DATA | No |
| `0x3549e8` | emu_InternalSkinGetVectorCount | — | READ | No |
| `0x354a38` | emu_SkinSetMatrices | — | WRITE | No |
