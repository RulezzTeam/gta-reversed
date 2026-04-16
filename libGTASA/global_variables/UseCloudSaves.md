# Global `UseCloudSaves`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ddf8` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** MobileMenu.cpp:64

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: UseCloudSaves
// Address:  0x95ddf8
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileMenu.cpp:64

// Raw bytes (hex): 01
// Decoded value:   True

bool UseCloudSaves = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce30` | — | — | DATA | No |
| `0x46714c` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x466f9c` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x466378` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4663cc` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4662c8` | SaveSelectScreen::SaveSelection::GetColor | SaveSelection | READ | No |
| `0x455b58` | IsCloudSlot | — | READ | No |
| `0x466080` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |
