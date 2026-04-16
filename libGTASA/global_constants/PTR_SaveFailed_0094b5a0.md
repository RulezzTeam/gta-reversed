# Global `PTR_SaveFailed_0094b5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b5a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 73 46 00 00 00 00 00`

**Decoded Value:** `00467304`

### C-like Declaration

```c
// Global Variable: PTR_SaveFailed_0094b5a0
// Address:  0x94b5a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 73 46 00 00 00 00 00
// Decoded value:   00467304

pointer PTR_SaveFailed_0094b5a0 = 00467304;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x467228` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x467304` | SaveScreen::SaveScreenSelection::SaveFailed | — | — | DATA | No |
