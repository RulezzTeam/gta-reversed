# Global `PTR_emu_fogcolor_0094f1b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f1b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 21 95 00 00 00 00 00`

**Decoded Value:** `009521c4`

### C-like Declaration

```c
// Global Variable: PTR_emu_fogcolor_0094f1b8
// Address:  0x94f1b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 21 95 00 00 00 00 00
// Decoded value:   009521c4

pointer PTR_emu_fogcolor_0094f1b8 = 009521c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352c40` | emu_DistanceFogSetup | — | READ | No |
| `0x352cb0` | emu_DistanceFogGetColor | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9521c4` | — | — | — | DATA | No |
