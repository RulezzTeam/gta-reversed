# Global `PTR_TopLineEmptyFile_0094b928`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b928` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 cd 98 00 00 00 00 00`

**Decoded Value:** `0098cd10`

### C-like Declaration

```c
// Global Variable: PTR_TopLineEmptyFile_0094b928
// Address:  0x94b928
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 cd 98 00 00 00 00 00
// Decoded value:   0098cd10

pointer PTR_TopLineEmptyFile_0094b928 = 0098cd10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c2944` | CControllerConfigManager::LoadSettings | CControllerConfigManager | READ | No |
| `0x4685a4` | Menu_PopulateSaves | — | READ | No |
| `0x6d459c` | C_PcSave::PopulateSlotInfo | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cd10` | — | — | — | DATA | No |
