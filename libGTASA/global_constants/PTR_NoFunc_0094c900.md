# Global `PTR_NoFunc_0094c900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c900` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 76 46 00 00 00 00 00`

**Decoded Value:** `00467660`

### C-like Declaration

```c
// Global Variable: PTR_NoFunc_0094c900
// Address:  0x94c900
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 76 46 00 00 00 00 00
// Decoded value:   00467660

pointer PTR_NoFunc_0094c900 = 00467660;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4578b0` | MobileMenu::InitForRetry | MobileMenu | READ | No |
| `0x457b88` | MobileMenu::InitForNag | MobileMenu | READ | No |
| `0x466910` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | READ | No |
| `0x466e04` | DownloadScreen::Render | DownloadScreen | READ | No |
| `0x46704c` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x4665d4` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x467660` | YesNoScreen::NoFunc | — | — | DATA | No |
