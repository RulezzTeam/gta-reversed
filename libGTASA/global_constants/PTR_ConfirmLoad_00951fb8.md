# Global `PTR_ConfirmLoad_00951fb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951fb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 66 46 00 00 00 00 00`

**Decoded Value:** `00466694`

### C-like Declaration

```c
// Global Variable: PTR_ConfirmLoad_00951fb8
// Address:  0x951fb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 66 46 00 00 00 00 00
// Decoded value:   00466694

pointer PTR_ConfirmLoad_00951fb8 = 00466694;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4665a0` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x466694` | LoadScreen::LoadScreenSelection::ConfirmLoad | — | — | DATA | No |
