# Global `PTR_vtable_0094e610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e610` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 6b 92 00 00 00 00 00`

**Decoded Value:** `00926b00`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094e610
// Address:  0x94e610
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 6b 92 00 00 00 00 00
// Decoded value:   00926b00

pointer PTR_vtable_0094e610 = 00926b00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x457978` | MobileMenu::LoadFailed | MobileMenu | READ | No |
| `0x457a3c` | MobileMenu::SaveFailed | MobileMenu | READ | No |
| `0x467224` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x467240` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x46748c` | CloudWaitScreen::Render | CloudWaitScreen | READ | No |
| `0x466758` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x926b00` | — | — | — | DATA | No |
