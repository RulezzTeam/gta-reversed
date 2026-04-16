# Global `PTR_OkFunc_00950128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 79 46 00 00 00 00 00`

**Decoded Value:** `004679a0`

### C-like Declaration

```c
// Global Variable: PTR_OkFunc_00950128
// Address:  0x950128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 79 46 00 00 00 00 00
// Decoded value:   004679a0

pointer PTR_OkFunc_00950128 = 004679a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4579b0` | MobileMenu::LoadFailed | MobileMenu | READ | No |
| `0x457a74` | MobileMenu::SaveFailed | MobileMenu | READ | No |
| `0x467274` | SaveScreen::SaveScreenSelection::Save | SaveScreenSelection | READ | No |
| `0x4674bc` | CloudWaitScreen::Render | CloudWaitScreen | READ | No |
| `0x466790` | LoadScreen::LoadScreenSelection::Load | LoadScreenSelection | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4679a0` | OkScreen::OkFunc | — | — | DATA | No |
