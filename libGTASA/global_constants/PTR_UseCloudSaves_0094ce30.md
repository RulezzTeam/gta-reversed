# Global `PTR_UseCloudSaves_0094ce30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ce30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 dd 95 00 00 00 00 00`

**Decoded Value:** `0095ddf8`

### C-like Declaration

```c
// Global Variable: PTR_UseCloudSaves_0094ce30
// Address:  0x94ce30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 dd 95 00 00 00 00 00
// Decoded value:   0095ddf8

pointer PTR_UseCloudSaves_0094ce30 = 0095ddf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x467148` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x466f98` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | READ | No |
| `0x466374` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4663c8` | SaveSelectScreen::SaveSelection::GetTitle | SaveSelection | READ | No |
| `0x4662c4` | SaveSelectScreen::SaveSelection::GetColor | SaveSelection | READ | No |
| `0x455b50` | IsCloudSlot | — | READ | No |
| `0x46605c` | StartGameScreen::OnDeleteGame | StartGameScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ddf8` | — | — | — | DATA | No |
