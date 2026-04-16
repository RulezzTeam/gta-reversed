# Global `PTR_skin_map_00950d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 2c 99 00 00 00 00 00`

**Decoded Value:** `00992ca0`

### C-like Declaration

```c
// Global Variable: PTR_skin_map_00950d30
// Address:  0x950d30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 2c 99 00 00 00 00 00
// Decoded value:   00992ca0

pointer PTR_skin_map_00950d30 = 00992ca0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x354a08` | emu_SkinSetMatrices | — | READ | No |
| `0x3549d8` | emu_InternalSkinGetMatrices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x992ca0` | — | — | — | DATA | No |
