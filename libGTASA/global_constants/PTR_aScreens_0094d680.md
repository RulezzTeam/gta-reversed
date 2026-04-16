# Global `PTR_aScreens_0094d680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d680` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 6b 98 00 00 00 00 00`

**Decoded Value:** `00986b58`

### C-like Declaration

```c
// Global Variable: PTR_aScreens_0094d680
// Address:  0x94d680
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 6b 98 00 00 00 00 00
// Decoded value:   00986b58

pointer PTR_aScreens_0094d680 = 00986b58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bd14` | CMenuManager::ProcessMissionPackNewGame | CMenuManager | READ | No |
| `0x61b450` | CMenuManager::ProcessPCMenuOptions | CMenuManager | READ | No |
| `0x61a8bc` | CMenuManager::DisplayHelperText | CMenuManager | READ | No |
| `0x61862c` | CMenuManager::UserInput | CMenuManager | READ | No |
| `0x6179f4` | CMenuManager::CheckSliderMovement | CMenuManager | READ | No |
| `0x6170cc` | CMenuManager::ProcessUserInput | CMenuManager | READ | No |
| `0x617138` | CMenuManager::ProcessUserInput | CMenuManager | READ | No |
| `0x617270` | CMenuManager::ProcessUserInput | CMenuManager | READ | No |
| `0x6172fc` | CMenuManager::GetNumberOfMenuOptions | CMenuManager | READ | No |
| `0x617524` | CMenuManager::ProcessMenuOptions | CMenuManager | READ | No |
| `0x61693c` | CMenuManager::JumpToGenericMessageScreen | CMenuManager | READ | No |
| `0x616960` | CMenuManager::JumpToGenericMessageScreen | CMenuManager | READ | No |
| `0x616ae8` | CMenuManager::SwitchToNewScreen | CMenuManager | READ | No |
| `0x616abc` | CMenuManager::SwitchToNewScreen | CMenuManager | READ | No |
| `0x616a94` | CMenuManager::SwitchToNewScreen | CMenuManager | READ | No |
| `0x616e58` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616f14` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616f84` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x616dc0` | CMenuManager::ProcessFileActions | CMenuManager | READ | No |
| `0x614148` | CMenuManager::DrawFrontEnd | CMenuManager | READ | No |
| `0x614700` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |
| `0x614804` | CMenuManager::DrawStandardMenus | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986b58` | — | — | — | DATA | No |
