# Global `PTR_FinishAnimBeHitWhileMovingCB_0094d8f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d8f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 1c 6e 00 00 00 00 00`

**Decoded Value:** `006e1c98`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimBeHitWhileMovingCB_0094d8f8
// Address:  0x94d8f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 1c 6e 00 00 00 00 00
// Decoded value:   006e1c98

pointer PTR_FinishAnimBeHitWhileMovingCB_0094d8f8 = 006e1c98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e1fb0` | CTaskSimpleBeHitWhileMoving::StartAnim | CTaskSimpleBeHitWhileMoving | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e1c98` | CTaskSimpleBeHitWhileMoving::FinishAnimBeHitWhileMovingCB | — | — | DATA | No |
