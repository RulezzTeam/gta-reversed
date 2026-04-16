# Global `PTR_skin_dirty_0094cc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cc80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 44 99 00 00 00 00 00`

**Decoded Value:** `009944a4`

### C-like Declaration

```c
// Global Variable: PTR_skin_dirty_0094cc80
// Address:  0x94cc80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 44 99 00 00 00 00 00
// Decoded value:   009944a4

pointer PTR_skin_dirty_0094cc80 = 009944a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3549b8` | emu_InternalSkinMatricesDirty | — | READ | No |
| `0x354a2c` | emu_SkinSetMatrices | — | READ | No |
| `0x3549c8` | emu_InternalSkinClearDirty | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9944a4` | — | — | — | DATA | No |
