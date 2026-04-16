# Global `PTR_ms_fPedBrushKnockdown_0094dfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dfd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 49 84 00 00 00 00 00`

**Decoded Value:** `008449a4`

### C-like Declaration

```c
// Global Variable: PTR_ms_fPedBrushKnockdown_0094dfd0
// Address:  0x94dfd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 49 84 00 00 00 00 00
// Decoded value:   008449a4

pointer PTR_ms_fPedBrushKnockdown_0094dfd0 = 008449a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x553430` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | READ | No |
| `0x5523bc` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x5525ac` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8449a4` | — | — | — | DATA | No |
