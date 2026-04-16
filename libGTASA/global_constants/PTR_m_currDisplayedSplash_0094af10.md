# Global `PTR_m_currDisplayedSplash_0094af10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 6b 98 00 00 00 00 00`

**Decoded Value:** `00986b48`

### C-like Declaration

```c
// Global Variable: PTR_m_currDisplayedSplash_0094af10
// Address:  0x94af10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 6b 98 00 00 00 00 00
// Decoded value:   00986b48

pointer PTR_m_currDisplayedSplash_0094af10 = 00986b48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620a24` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | READ | No |
| `0x620be8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x6203ac` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | READ | No |
| `0x62042c` | CLoadingScreen::RenderSplash | CLoadingScreen | READ | No |
| `0x620610` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | READ | No |
| `0x6206a4` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | READ | No |
| `0x620854` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |
| `0x61ff80` | CLoadingScreen::Init | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986b48` | — | — | — | DATA | No |
