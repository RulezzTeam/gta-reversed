# Global `PTR_m_TimeBarAppeared_0094e498`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e498` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 0f d2 00 00 00 00 00`

**Decoded Value:** `00d20f0c`

### C-like Declaration

```c
// Global Variable: PTR_m_TimeBarAppeared_0094e498
// Address:  0x94e498
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 0f d2 00 00 00 00 00
// Decoded value:   00d20f0c

pointer PTR_m_TimeBarAppeared_0094e498 = 00d20f0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6209c0` | CLoadingScreen::RenderLoadingBar | CLoadingScreen | READ | No |
| `0x620b28` | CLoadingScreen::Update | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20f0c` | — | — | — | DATA | No |
