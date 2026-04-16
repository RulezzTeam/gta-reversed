# Global `PTR_SetMessage_00940010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 c5 61 00 00 00 00 00`

**Decoded Value:** `0061c528`

### C-like Declaration

```c
// Global Variable: PTR_SetMessage_00940010
// Address:  0x940010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 c5 61 00 00 00 00 00
// Decoded value:   0061c528

pointer PTR_SetMessage_00940010 = 0061c528;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dec4` | CHud::SetMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61c528` | CHud::SetMessage | — | — | DATA | No |
