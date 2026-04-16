# Global `PTR_m_StartFadeTime_00950d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20ef8`

### C-like Declaration

```c
// Global Variable: PTR_m_StartFadeTime_00950d20
// Address:  0x950d20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 0e d2 00 00 00 00 00
// Decoded value:   00d20ef8

pointer PTR_m_StartFadeTime_00950d20 = 00d20ef8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620bd0` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620d68` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620ea8` | CLoadingScreen::StartFading | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20ef8` | — | — | — | DATA | No |
