# Global `PTR_ms_SlotSaveDate_0094df40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 a9 d9 00 00 00 00 00`

**Decoded Value:** `00d9a900`

### C-like Declaration

```c
// Global Variable: PTR_ms_SlotSaveDate_0094df40
// Address:  0x94df40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 a9 d9 00 00 00 00 00
// Decoded value:   00d9a900

pointer PTR_ms_SlotSaveDate_0094df40 = 00d9a900;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d3eac` | GetSavedGameDateAndTime | — | READ | No |
| `0x46848c` | Menu_ClearSlots | — | READ | No |
| `0x468524` | Menu_PopulateSaves | — | READ | No |
| `0x6d4524` | C_PcSave::PopulateSlotInfo | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9a900` | — | — | — | DATA | No |
