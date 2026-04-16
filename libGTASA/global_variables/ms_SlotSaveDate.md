# Global `ms_SlotSaveDate`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9a900` |
| **Type** | `GxtChar[9][70]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1260 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:228

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_SlotSaveDate
// Address:  0xd9a900
// Type:     GxtChar[9][70]
// Size:     1260 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:228


GxtChar[9][70] ms_SlotSaveDate;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df40` | — | — | DATA | No |
| `0x4684a0` | Menu_ClearSlots | — | WRITE | No |
| `0x468558` | Menu_PopulateSaves | — | WRITE | No |
| `0x6d4550` | C_PcSave::PopulateSlotInfo | C_PcSave | WRITE | No |
