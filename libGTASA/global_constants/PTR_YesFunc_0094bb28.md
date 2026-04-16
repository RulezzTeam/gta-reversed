# Global `PTR_YesFunc_0094bb28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 76 46 00 00 00 00 00`

**Decoded Value:** `004676dc`

### C-like Declaration

```c
// Global Variable: PTR_YesFunc_0094bb28
// Address:  0x94bb28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 76 46 00 00 00 00 00
// Decoded value:   004676dc

pointer PTR_YesFunc_0094bb28 = 004676dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4578e8` | MobileMenu::InitForRetry | MobileMenu | READ | No |
| `0x457bc0` | MobileMenu::InitForNag | MobileMenu | READ | No |
| `0x466948` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x466e3c` | DownloadScreen::Render | DownloadScreen | READ | No |
| `0x467084` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x46660c` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4676dc` | YesNoScreen::YesFunc | — | — | DATA | No |
