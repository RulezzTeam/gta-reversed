# Global `PTR_FinishAnimCarGetInCB_0094fe08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc fd 70 00 00 00 00 00`

**Decoded Value:** `0070fdcc`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimCarGetInCB_0094fe08
// Address:  0x94fe08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc fd 70 00 00 00 00 00
// Decoded value:   0070fdcc

pointer PTR_FinishAnimCarGetInCB_0094fe08 = 0070fdcc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70fd88` | CTaskSimpleCarGetIn::StartAnim | CTaskSimpleCarGetIn | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x70fdcc` | CTaskSimpleCarGetIn::FinishAnimCarGetInCB | — | — | DATA | No |
