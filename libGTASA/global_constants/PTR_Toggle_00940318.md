# Global `PTR_Toggle_00940318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940318` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 d3 43 00 00 00 00 00`

**Decoded Value:** `0043d350`

### C-like Declaration

```c
// Global Variable: PTR_Toggle_00940318
// Address:  0x940318
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 d3 43 00 00 00 00 00
// Decoded value:   0043d350

pointer PTR_Toggle_00940318 = 0043d350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e4d4` | CAdjustableHUD::Toggle | CAdjustableHUD | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43d350` | CAdjustableHUD::Toggle | — | — | DATA | No |
