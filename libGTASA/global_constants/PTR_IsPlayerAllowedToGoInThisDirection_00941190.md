# Global `PTR_IsPlayerAllowedToGoInThisDirection_00941190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941190` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c ef 4c 00 00 00 00 00`

**Decoded Value:** `004cef9c`

### C-like Declaration

```c
// Global Variable: PTR_IsPlayerAllowedToGoInThisDirection_00941190
// Address:  0x941190
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c ef 4c 00 00 00 00 00
// Decoded value:   004cef9c

pointer PTR_IsPlayerAllowedToGoInThisDirection_00941190 = 004cef9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3201c4` | CGameLogic::IsPlayerAllowedToGoInThisDirection | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cef9c` | CGameLogic::IsPlayerAllowedToGoInThisDirection | — | — | DATA | No |
