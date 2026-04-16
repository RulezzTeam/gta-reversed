# Global `PTR_SaveDone_0094e960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e960` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 72 46 00 00 00 00 00`

**Decoded Value:** `004672b4`

### C-like Declaration

```c
// Global Variable: PTR_SaveDone_0094e960
// Address:  0x94e960
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 72 46 00 00 00 00 00
// Decoded value:   004672b4

pointer PTR_SaveDone_0094e960 = 004672b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46717c` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x467244` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4672b4` | SaveScreen::SaveScreenSelection::SaveDone | — | — | DATA | No |
