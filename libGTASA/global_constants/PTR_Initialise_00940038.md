# Global `PTR_Initialise_00940038`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940038` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 90 7c 00 00 00 00 00`

**Decoded Value:** `007c908c`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00940038
// Address:  0x940038
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 90 7c 00 00 00 00 00
// Decoded value:   007c908c

pointer PTR_Initialise_00940038 = 007c908c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31df14` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c908c` | CCustomRoadsignMgr::Initialise | — | — | DATA | No |
