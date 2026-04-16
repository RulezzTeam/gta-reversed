# Global `PTR_vtable_0094fff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fff8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ea 92 00 00 00 00 00`

**Decoded Value:** `0092ea20`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094fff8
// Address:  0x94fff8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ea 92 00 00 00 00 00
// Decoded value:   0092ea20

pointer PTR_vtable_0094fff8 = 0092ea20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ca7e8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca894` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x54c6c4` | CEventLeaderEntryExit::Clone | CEventLeaderEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92ea20` | — | — | — | DATA | No |
