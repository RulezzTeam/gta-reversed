# Global `PTR_emu_fogdirty_00950118`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950118` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 21 95 00 00 00 00 00`

**Decoded Value:** `009521d0`

### C-like Declaration

```c
// Global Variable: PTR_emu_fogdirty_00950118
// Address:  0x950118
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 21 95 00 00 00 00 00
// Decoded value:   009521d0

pointer PTR_emu_fogdirty_00950118 = 009521d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352c20` | emu_DistanceFogSetup | — | READ | No |
| `0x352c78` | emu_DistanceFogSetup | — | READ | No |
| `0x352cc8` | emu_DistanceFogIsDirty | — | READ | No |
| `0x352cd8` | emu_DistanceFogSetDirty | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9521d0` | — | — | — | DATA | No |
