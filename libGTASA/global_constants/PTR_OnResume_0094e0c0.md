# Global `PTR_OnResume_0094e0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e0c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 a0 45 00 00 00 00 00`

**Decoded Value:** `0045a0f8`

### C-like Declaration

```c
// Global Variable: PTR_OnResume_0094e0c0
// Address:  0x94e0c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 a0 45 00 00 00 00 00
// Decoded value:   0045a0f8

pointer PTR_OnResume_0094e0c0 = 0045a0f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x458170` | MainMenuScreen::AddAllItems | MainMenuScreen | READ | No |
| `0x458498` | MainMenuScreen::AddAllItems | MainMenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x45a0f8` | MainMenuScreen::OnResume | — | — | DATA | No |
