# Global `PTR_SaveFailed_00948fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948fc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 7a 45 00 00 00 00 00`

**Decoded Value:** `00457a04`

### C-like Declaration

```c
// Global Variable: PTR_SaveFailed_00948fc0
// Address:  0x948fc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 7a 45 00 00 00 00 00
// Decoded value:   00457a04

pointer PTR_SaveFailed_00948fc0 = 00457a04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fe24` | MobileMenu::SaveFailed | MobileMenu | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x457a04` | MobileMenu::SaveFailed | — | — | DATA | No |
