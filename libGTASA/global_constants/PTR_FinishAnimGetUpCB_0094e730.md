# Global `PTR_FinishAnimGetUpCB_0094e730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e730` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 3e 74 00 00 00 00 00`

**Decoded Value:** `00743e50`

### C-like Declaration

```c
// Global Variable: PTR_FinishAnimGetUpCB_0094e730
// Address:  0x94e730
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 3e 74 00 00 00 00 00
// Decoded value:   00743e50

pointer PTR_FinishAnimGetUpCB_0094e730 = 00743e50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x743d50` | CTaskSimpleGetUp::StartAnim | CTaskSimpleGetUp | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x743e50` | CTaskSimpleGetUp::FinishAnimGetUpCB | — | — | DATA | No |
