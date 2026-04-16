# Global `PTR_m_bFading_009519c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9519c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20ef0`

### C-like Declaration

```c
// Global Variable: PTR_m_bFading_009519c0
// Address:  0x9519c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 0e d2 00 00 00 00 00
// Decoded value:   00d20ef0

pointer PTR_m_bFading_009519c0 = 00d20ef0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620a38` | CLoadingScreen::DisplayNextSplash | CLoadingScreen | READ | No |
| `0x620bb4` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c40` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d00` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620e78` | CLoadingScreen::StartFading | CLoadingScreen | READ | No |
| `0x6203c8` | CLoadingScreen::DisplayPCScreen | CLoadingScreen | READ | No |
| `0x620614` | CLoadingScreen::DoPCTitleFadeIn | CLoadingScreen | READ | No |
| `0x6206a8` | CLoadingScreen::DoPCTitleFadeOut | CLoadingScreen | READ | No |
| `0x620750` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20ef0` | — | — | — | DATA | No |
