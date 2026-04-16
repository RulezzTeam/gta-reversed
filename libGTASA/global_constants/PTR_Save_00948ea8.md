# Global `PTR_Save_00948ea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948ea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 c9 67 00 00 00 00 00`

**Decoded Value:** `0067c930`

### C-like Declaration

```c
// Global Variable: PTR_Save_00948ea8
// Address:  0x948ea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 c9 67 00 00 00 00 00
// Decoded value:   0067c930

pointer PTR_Save_00948ea8 = 0067c930;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fbf4` | CTheZones::Save | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x67c930` | CTheZones::Save | — | — | DATA | No |
