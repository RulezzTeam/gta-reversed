# Global `PTR_FinishAnimBeHitCB_0094d468`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d468` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 27 6e 00 00 00 00 00`

**Decoded Value:** `006e27d0`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimBeHitCB_0094d468
// Address:  0x94d468
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 27 6e 00 00 00 00 00
// Decoded value:   006e27d0

pointer PTR_FinishAnimBeHitCB_0094d468 = 006e27d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e2878` | CTaskSimpleBeHit::StartAnim | CTaskSimpleBeHit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e27d0` | CTaskSimpleBeHit::FinishAnimBeHitCB | — | — | DATA | No |
