# Global `PTR_RemoveWindowAlphaCB_00950ff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ff8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 03 56 00 00 00 00 00`

**Decoded Value:** `00560300`

### C-like Declaration

```c
// Global Variable: PTR_RemoveWindowAlphaCB_00950ff8
// Address:  0x950ff8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 03 56 00 00 00 00 00
// Decoded value:   00560300

pointer PTR_RemoveWindowAlphaCB_00950ff8 = 00560300;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x560380` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x560300` | RemoveWindowAlphaCB | — | — | DATA | No |
