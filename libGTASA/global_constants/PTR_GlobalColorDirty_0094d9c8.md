# Global `PTR_GlobalColorDirty_0094d9c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d9c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `39 21 95 00 00 00 00 00`

**Decoded Value:** `00952139`

### C-like Declaration

```c
// Global Variable: PTR_GlobalColorDirty_0094d9c8
// Address:  0x94d9c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 39 21 95 00 00 00 00 00
// Decoded value:   00952139

pointer PTR_GlobalColorDirty_0094d9c8 = 00952139;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34a17c` | emu_glColor4us | — | READ | No |
| `0x34a2f0` | emu_glColor4usv | — | READ | No |
| `0x3498bc` | emu_glColor4f | — | READ | No |
| `0x3499f4` | emu_glColor4fv | — | READ | No |
| `0x349b6c` | emu_glColor4s | — | READ | No |
| `0x349cf0` | emu_glColor4sv | — | READ | No |
| `0x349e80` | emu_glColor4ub | — | READ | No |
| `0x349ff0` | emu_glColor4ubv | — | READ | No |
| `0x34936c` | emu_glColor4b | — | READ | No |
| `0x3494e0` | emu_glColor4bv | — | READ | No |
| `0x349634` | emu_glColor4d | — | READ | No |
| `0x34977c` | emu_glColor4dv | — | READ | No |
| `0x3482a8` | SetGlobalColor | — | READ | No |
| `0x3482c8` | GetGlobalColorDirty | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x952139` | — | — | — | DATA | No |
