# Global `PTR_SetHelpMessage_00941db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941db0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 c3 61 00 00 00 00 00`

**Decoded Value:** `0061c3e0`

### C-like Declaration

```c
// Global Variable: PTR_SetHelpMessage_00941db0
// Address:  0x941db0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 c3 61 00 00 00 00 00
// Decoded value:   0061c3e0

pointer PTR_SetHelpMessage_00941db0 = 0061c3e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321a04` | CHud::SetHelpMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61c3e0` | CHud::SetHelpMessage | — | — | DATA | No |
