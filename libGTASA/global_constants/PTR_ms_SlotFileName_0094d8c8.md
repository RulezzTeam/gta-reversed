# Global `PTR_ms_SlotFileName_0094d8c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d8c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 94 d9 00 00 00 00 00`

**Decoded Value:** `00d994ac`

### C-like Declaration

```c
// Global Variable: PTR_ms_SlotFileName_0094d8c8
// Address:  0x94d8c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 94 d9 00 00 00 00 00
// Decoded value:   00d994ac

pointer PTR_ms_SlotFileName_0094d8c8 = 00d994ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x468488` | Menu_ClearSlots | — | READ | No |
| `0x468520` | Menu_PopulateSaves | — | READ | No |
| `0x4663fc` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x46642c` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x675b38` | CGenericGameStorage::GetNameOfSavedGame | CGenericGameStorage | READ | No |
| `0x6d4520` | C_PcSave::PopulateSlotInfo | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd994ac` | — | — | — | DATA | No |
