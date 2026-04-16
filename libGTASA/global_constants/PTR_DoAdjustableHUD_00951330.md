# Global `PTR_DoAdjustableHUD_00951330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951330` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 b4 45 00 00 00 00 00`

**Decoded Value:** `0045b424`

### C-like Declaration

```c
// Global Variable: PTR_DoAdjustableHUD_00951330
// Address:  0x951330
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 b4 45 00 00 00 00 00
// Decoded value:   0045b424

pointer PTR_DoAdjustableHUD_00951330 = 0045b424;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45ae84` | ControlsScreen::ControlsScreen | ControlsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45b424` | ControlsScreen::DoAdjustableHUD | — | — | DATA | No |
