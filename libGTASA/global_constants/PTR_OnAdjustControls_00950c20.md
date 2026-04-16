# Global `PTR_OnAdjustControls_00950c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c ab 45 00 00 00 00 00`

**Decoded Value:** `0045ab3c`

### C-like Declaration

```c
// Global Variable: PTR_OnAdjustControls_00950c20
// Address:  0x950c20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c ab 45 00 00 00 00 00
// Decoded value:   0045ab3c

pointer PTR_OnAdjustControls_00950c20 = 0045ab3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45a830` | SettingsScreen::SettingsScreen | SettingsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45ab3c` | SettingsScreen::OnAdjustControls | — | — | DATA | No |
