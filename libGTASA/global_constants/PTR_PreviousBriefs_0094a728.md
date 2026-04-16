# Global `PTR_PreviousBriefs_0094a728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a728` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 04 da 00 00 00 00 00`

**Decoded Value:** `00da04c8`

### C-like Declaration

```c
// Global Variable: PTR_PreviousBriefs_0094a728
// Address:  0x94a728
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 04 da 00 00 00 00 00
// Decoded value:   00da04c8

pointer PTR_PreviousBriefs_0094a728 = 00da04c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76b0b0` | CMessages::ClearPreviousBriefArray | CMessages | READ | No |
| `0x76b508` | CMessages::AddToPreviousBriefArray | CMessages | READ | No |
| `0x76b62c` | CMessages::AddToPreviousBriefArray | CMessages | READ | No |
| `0x76b074` | CMessages::Init | CMessages | READ | No |
| `0x68239c` | SaveBriefs | — | READ | No |
| `0x6827a8` | LoadBriefs | — | READ | No |
| `0x45830c` | MainMenuScreen::AddAllItems | MainMenuScreen | READ | No |
| `0x337a14` | _GLOBAL__sub_I_messages.cpp | — | READ | No |
| `0x617d4c` | CMenuManager::AdditionalOptionInput | CMenuManager | READ | No |
| `0x457ed0` | FlowScreen::FlowScreen | FlowScreen | READ | No |
| `0x465970` | BriefScreen::ComputeTotalHeight | BriefScreen | READ | No |
| `0x465cd0` | BriefScreen::Render | BriefScreen | READ | No |
| `0x4657c8` | BriefScreen::BriefScreen | BriefScreen | READ | No |
| `0x76cf78` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | READ | No |
| `0x76c250` | CMessages::ReloadPreviousBriefArray | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda04c8` | — | — | — | DATA | No |
