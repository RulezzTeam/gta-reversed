# Global `PTR_m_pInstance_0094c850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 e5 9b 00 00 00 00 00`

**Decoded Value:** `009be528`

### C-like Declaration

```c
// Global Variable: PTR_m_pInstance_0094c850
// Address:  0x94c850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 e5 9b 00 00 00 00 00
// Decoded value:   009be528

pointer PTR_m_pInstance_0094c850 = 009be528;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x456e38` | MobileMenu::Update | MobileMenu | READ | No |
| `0x43f618` | CAdjustableHUD::Update | CAdjustableHUD | READ | No |
| `0x4564b0` | MobileMenu::Render | MobileMenu | READ | No |
| `0x43d360` | CAdjustableHUD::Toggle | CAdjustableHUD | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be528` | — | — | — | DATA | No |
