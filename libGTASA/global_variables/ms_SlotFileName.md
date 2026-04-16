# Global `ms_SlotFileName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd994ac` |
| **Type** | `GxtChar[9][260]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4680 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:227

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_SlotFileName
// Address:  0xd994ac
// Type:     GxtChar[9][260]
// Size:     4680 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:227


GxtChar[9][260] ms_SlotFileName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8c8` | — | — | DATA | No |
| `0x46849c` | Menu_ClearSlots | — | WRITE | No |
| `0x468554` | Menu_PopulateSaves | — | WRITE | No |
| `0x468674` | Menu_PopulateSaves | — | WRITE | No |
| `0x4686bc` | Menu_PopulateSaves | — | PARAM | No |
| `0x6d454c` | C_PcSave::PopulateSlotInfo | C_PcSave | WRITE | No |
| `0x6d4668` | C_PcSave::PopulateSlotInfo | C_PcSave | WRITE | No |
| `0x6d46b0` | C_PcSave::PopulateSlotInfo | C_PcSave | PARAM | No |
