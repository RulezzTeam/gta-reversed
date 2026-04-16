# Global `PTR_m_PauseTime_00951530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951530` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 0f d2 00 00 00 00 00`

**Decoded Value:** `00d20f00`

### C-like Declaration

```c
// Global Variable: PTR_m_PauseTime_00951530
// Address:  0x951530
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 0f d2 00 00 00 00 00
// Decoded value:   00d20f00

pointer PTR_m_PauseTime_00951530 = 00d20f00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6209e0` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x620b44` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620bcc` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620cb0` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d54` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620e94` | CLoadingScreen::StartFading | CLoadingScreen | READ | No |
| `0x6201d8` | CLoadingScreen::GetClockTime | CLoadingScreen | READ | No |
| `0x6202d8` | CLoadingScreen::Continue | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20f00` | — | — | — | DATA | No |
