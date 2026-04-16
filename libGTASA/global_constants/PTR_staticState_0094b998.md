# Global `PTR_staticState_0094b998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 10 99 00 00 00 00 00`

**Decoded Value:** `00991088`

### C-like Declaration

```c
// Global Variable: PTR_staticState_0094b998
// Address:  0x94b998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 10 99 00 00 00 00 00
// Decoded value:   00991088

pointer PTR_staticState_0094b998 = 00991088;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332298` | _GLOBAL__sub_I_ImplArrays.cpp | — | READ | No |
| `0x350230` | emu_ArraysReset | — | READ | No |
| `0x350244` | emu_ArraysIndices | — | READ | No |
| `0x3502e8` | emu_ArraysVertexAttrib | — | READ | No |
| `0x35028c` | emu_ArraysVertex | — | READ | No |
| `0x350348` | emu_ArraysStore | — | READ | No |
| `0x350380` | emu_ArraysLock | — | READ | No |
| `0x3503ac` | emu_ArraysUnlock | — | READ | No |
| `0x3505c4` | emu_ArraysDrawCurrent | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x991088` | — | — | — | DATA | No |
