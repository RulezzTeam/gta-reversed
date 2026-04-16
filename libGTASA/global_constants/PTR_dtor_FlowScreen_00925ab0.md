# Global `PTR_~FlowScreen_00925ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x925ab0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `10 9a 45 00 00 00 00 00`

**Decoded Value:** `00459a10`

### C-like Declaration

```c
// Global Variable: PTR_~FlowScreen_00925ab0
// Address:  0x925ab0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 10 9a 45 00 00 00 00 00
// Decoded value:   00459a10

undefined * PTR_~FlowScreen_00925ab0 = 00459a10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452ed0` | MobileMenu::UpdateDownload | MobileMenu | DATA | No |
| `0x4571a0` | MobileMenu::InitForPause | MobileMenu | DATA | No |
| `0x4575c8` | MobileMenu::InitForTitle | MobileMenu | DATA | No |
| `0x4576d8` | MobileMenu::InitForSignedOut | MobileMenu | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x459a10` | FlowScreen::~FlowScreen | — | — | DATA | No |
