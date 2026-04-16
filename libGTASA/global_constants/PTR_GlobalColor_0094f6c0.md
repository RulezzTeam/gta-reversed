# Global `PTR_GlobalColor_0094f6c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f6c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 02 99 00 00 00 00 00`

**Decoded Value:** `009902ec`

### C-like Declaration

```c
// Global Variable: PTR_GlobalColor_0094f6c0
// Address:  0x94f6c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 02 99 00 00 00 00 00
// Decoded value:   009902ec

pointer PTR_GlobalColor_0094f6c0 = 009902ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34a114` | emu_glColor4us | — | READ | No |
| `0x34a284` | emu_glColor4usv | — | READ | No |
| `0x34987c` | emu_glColor4f | — | READ | No |
| `0x3499b4` | emu_glColor4fv | — | READ | No |
| `0x331ab8` | _GLOBAL__sub_I_EmuImmRendering.cpp | — | READ | No |
| `0x349b04` | emu_glColor4s | — | READ | No |
| `0x349c80` | emu_glColor4sv | — | READ | No |
| `0x349e18` | emu_glColor4ub | — | READ | No |
| `0x349f84` | emu_glColor4ubv | — | READ | No |
| `0x349304` | emu_glColor4b | — | READ | No |
| `0x349488` | emu_glColor4bv | — | READ | No |
| `0x3495f4` | emu_glColor4d | — | READ | No |
| `0x34973c` | emu_glColor4dv | — | READ | No |
| `0x348264` | SetGlobalColor | — | READ | No |
| `0x3482bc` | GetGlobalColor | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9902ec` | — | — | — | DATA | No |
