# Global `PTR_m_bFadeInNextSplashFromBlack_0094df50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f2 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20ef2`

### C-like Declaration

```c
// Global Variable: PTR_m_bFadeInNextSplashFromBlack_0094df50
// Address:  0x94df50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f2 0e d2 00 00 00 00 00
// Decoded value:   00d20ef2

pointer PTR_m_bFadeInNextSplashFromBlack_0094df50 = 00d20ef2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620df4` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c80` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620dc8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c10` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x62060c` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | READ | No |
| `0x6206a0` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | READ | No |
| `0x6207a8` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20ef2` | — | — | — | DATA | No |
