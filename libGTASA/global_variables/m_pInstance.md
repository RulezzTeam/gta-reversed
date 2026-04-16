# Global `m_pInstance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be528` |
| **Type** | `CAdjustableHUD *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AdjustableHUD.h:71

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pInstance
// Address:  0x9be528
// Type:     CAdjustableHUD *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AdjustableHUD.h:71


CAdjustableHUD * m_pInstance;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c850` | — | — | DATA | No |
| `0x456e3c` | MobileMenu::Update | MobileMenu | READ | No |
| `0x43f61c` | CAdjustableHUD::Update | CAdjustableHUD | READ | No |
| `0x43f668` | CAdjustableHUD::Update | CAdjustableHUD | WRITE | No |
| `0x4564b4` | MobileMenu::Render | MobileMenu | READ | No |
| `0x45650c` | MobileMenu::Render | MobileMenu | READ | No |
| `0x4567a8` | MobileMenu::Render | MobileMenu | READ | No |
| `0x43d364` | CAdjustableHUD::Toggle | CAdjustableHUD | READ | No |
| `0x43d398` | CAdjustableHUD::Toggle | CAdjustableHUD | WRITE | No |
