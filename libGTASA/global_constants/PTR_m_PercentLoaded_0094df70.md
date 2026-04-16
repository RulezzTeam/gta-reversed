# Global `PTR_m_PercentLoaded_0094df70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 0f d2 00 00 00 00 00`

**Decoded Value:** `00d20f04`

### C-like Declaration

```c
// Global Variable: PTR_m_PercentLoaded_0094df70
// Address:  0x94df70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 0f d2 00 00 00 00 00
// Decoded value:   00d20f04

pointer PTR_m_PercentLoaded_0094df70 = 00d20f04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6208e4` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x620b88` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d10` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620358` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | READ | No |
| `0x620758` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20f04` | — | — | — | DATA | No |
