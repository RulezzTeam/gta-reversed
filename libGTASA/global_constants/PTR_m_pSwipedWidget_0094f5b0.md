# Global `PTR_m_pSwipedWidget_0094f5b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f5b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 8e 9d 00 00 00 00 00`

**Decoded Value:** `009d8e40`

### C-like Declaration

```c
// Global Variable: PTR_m_pSwipedWidget_0094f5b0
// Address:  0x94f5b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 8e 9d 00 00 00 00 00
// Decoded value:   009d8e40

pointer PTR_m_pSwipedWidget_0094f5b0 = 009d8e40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4728bc` | CWidget::IsSwipedLeft | CWidget | READ | No |
| `0x472994` | CWidget::IsSwipedDown | CWidget | READ | No |
| `0x472928` | CWidget::IsSwipedRight | CWidget | READ | No |
| `0x472a00` | CWidget::IsSwipedUp | CWidget | READ | No |
| `0x472c28` | CWidget::SetSwipedWidget | CWidget | READ | No |
| `0x471e00` | CWidget::~CWidget | CWidget | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9d8e40` | — | — | — | DATA | No |
