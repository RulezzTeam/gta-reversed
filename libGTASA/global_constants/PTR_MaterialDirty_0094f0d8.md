# Global `PTR_MaterialDirty_0094f0d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f0d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 07 99 00 00 00 00 00`

**Decoded Value:** `00990774`

### C-like Declaration

```c
// Global Variable: PTR_MaterialDirty_0094f0d8
// Address:  0x94f0d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 07 99 00 00 00 00 00
// Decoded value:   00990774

pointer PTR_MaterialDirty_0094f0d8 = 00990774;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34d790` | emu_glMaterialfv | — | READ | No |
| `0x34d6b0` | emu_glMaterialfv | — | READ | No |
| `0x34ce6c` | SetMaterialDirty | — | READ | No |
| `0x34ce5c` | GetMaterialDirty | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x990774` | — | — | — | DATA | No |
