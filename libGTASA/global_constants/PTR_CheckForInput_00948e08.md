# Global `PTR_CheckForInput_00948e08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948e08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ab 5d 00 00 00 00 00`

**Decoded Value:** `005dab20`

### C-like Declaration

```c
// Global Variable: PTR_CheckForInput_00948e08
// Address:  0x948e08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ab 5d 00 00 00 00 00
// Decoded value:   005dab20

pointer PTR_CheckForInput_00948e08 = 005dab20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fab4` | CControllerState::CheckForInput | CControllerState | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dab20` | CControllerState::CheckForInput | — | — | DATA | No |
