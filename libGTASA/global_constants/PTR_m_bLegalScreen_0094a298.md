# Global `PTR_m_bLegalScreen_0094a298`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a298` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f1 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20ef1`

### C-like Declaration

```c
// Global Variable: PTR_m_bLegalScreen_0094a298
// Address:  0x94a298
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f1 0e d2 00 00 00 00 00
// Decoded value:   00d20ef1

pointer PTR_m_bLegalScreen_0094a298 = 00d20ef1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620900` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x620dd8` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c48` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c0c` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620c9c` | CLoadingScreen::Update | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20ef1` | — | — | — | DATA | No |
