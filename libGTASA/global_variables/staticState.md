# Global `staticState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991088` |
| **Type** | `ArrayState` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 224 bytes |

## Comments

**EOL Comment:** ImplArrays.cpp:201

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: staticState
// Address:  0x991088
// Type:     ArrayState
// Size:     224 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplArrays.cpp:201


ArrayState staticState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b998` | — | — | DATA | No |
| `0x3322a4` | _GLOBAL__sub_I_ImplArrays.cpp | — | PARAM | No |
| `0x3322c0` | _GLOBAL__sub_I_ImplArrays.cpp | — | PARAM | No |
| `0x350230` | emu_ArraysReset | — | PARAM | No |
| `0x350250` | emu_ArraysIndices | — | WRITE | No |
| `0x350348` | emu_ArraysStore | — | PARAM | No |
| `0x350390` | emu_ArraysLock | — | PARAM | No |
| `0x3503ac` | emu_ArraysUnlock | — | PARAM | No |
| `0x3505d0` | emu_ArraysDrawCurrent | — | PARAM | No |
