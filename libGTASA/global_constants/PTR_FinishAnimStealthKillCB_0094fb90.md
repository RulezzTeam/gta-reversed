# Global `PTR_FinishAnimStealthKillCB_0094fb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c d0 6e 00 00 00 00 00`

**Decoded Value:** `006ed09c`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimStealthKillCB_0094fb90
// Address:  0x94fb90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c d0 6e 00 00 00 00 00
// Decoded value:   006ed09c

pointer PTR_FinishAnimStealthKillCB_0094fb90 = 006ed09c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ed074` | CTaskSimpleStealthKill::ManageAnim | CTaskSimpleStealthKill | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ed09c` | CTaskSimpleStealthKill::FinishAnimStealthKillCB | — | — | DATA | No |
