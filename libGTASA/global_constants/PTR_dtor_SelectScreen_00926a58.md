# Global `PTR_~SelectScreen_00926a58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x926a58` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `5c 6b 46 00 00 00 00 00`

**Decoded Value:** `00466b5c`

### C-like Declaration

```c
// Global Variable: PTR_~SelectScreen_00926a58
// Address:  0x926a58
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 5c 6b 46 00 00 00 00 00
// Decoded value:   00466b5c

undefined * PTR_~SelectScreen_00926a58 = 00466b5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x457890` | MobileMenu::InitForRetry | MobileMenu | DATA | No |
| `0x457b68` | MobileMenu::InitForNag | MobileMenu | DATA | No |
| `0x4668f0` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | DATA | No |
| `0x466de0` | DownloadScreen::Render | DownloadScreen | DATA | No |
| `0x46702c` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | DATA | No |
| `0x4665b4` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x466b5c` | SelectScreen::~SelectScreen | — | — | DATA | No |
