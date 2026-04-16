# Global `PTR_lastSaveForResume_0094ca68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 df 95 00 00 00 00 00`

**Decoded Value:** `0095df24`

### C-like Declaration

```c
// Global Variable: PTR_lastSaveForResume_0094ca68
// Address:  0x94ca68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 df 95 00 00 00 00 00
// Decoded value:   0095df24

pointer PTR_lastSaveForResume_0094ca68 = 0095df24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a120` | MainMenuScreen::OnResume | MainMenuScreen | READ | No |
| `0x45a6b0` | MainMenuScreen::HasCPSave | MainMenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95df24` | — | — | — | DATA | No |
