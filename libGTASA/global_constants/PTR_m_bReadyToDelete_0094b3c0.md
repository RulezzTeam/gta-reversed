# Global `PTR_m_bReadyToDelete_0094b3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b3c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5b 10 d2 00 00 00 00 00`

**Decoded Value:** `00d2105b`

### C-like Declaration

```c
// Global Variable: PTR_m_bReadyToDelete_0094b3c0
// Address:  0x94b3c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5b 10 d2 00 00 00 00 00
// Decoded value:   00d2105b

pointer PTR_m_bReadyToDelete_0094b3c0 = 00d2105b;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620ba4` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x6205b8` | CLoadingScreen::RenderSplash | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd2105b` | — | — | — | DATA | No |
