# Global `PTR_FinishAnimLaunchCB_0094a9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a9a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 76 74 00 00 00 00 00`

**Decoded Value:** `00747658`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimLaunchCB_0094a9a0
// Address:  0x94a9a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 76 74 00 00 00 00 00
// Decoded value:   00747658

pointer PTR_FinishAnimLaunchCB_0094a9a0 = 00747658;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x747638` | CTaskSimpleJump::StartLaunchAnim | CTaskSimpleJump | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x747658` | CTaskSimpleJump::FinishAnimLaunchCB | — | — | DATA | No |
