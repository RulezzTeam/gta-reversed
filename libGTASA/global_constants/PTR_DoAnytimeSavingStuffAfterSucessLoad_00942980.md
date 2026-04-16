# Global `PTR_DoAnytimeSavingStuffAfterSucessLoad_00942980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 40 6d 00 00 00 00 00`

**Decoded Value:** `006d40cc`

### C-like Declaration

```c
// Global Variable: PTR_DoAnytimeSavingStuffAfterSucessLoad_00942980
// Address:  0x942980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 40 6d 00 00 00 00 00
// Decoded value:   006d40cc

pointer PTR_DoAnytimeSavingStuffAfterSucessLoad_00942980 = 006d40cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3231a4` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d40cc` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | — | — | DATA | No |
