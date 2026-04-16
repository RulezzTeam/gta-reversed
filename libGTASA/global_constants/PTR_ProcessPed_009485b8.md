# Global `PTR_ProcessPed_009485b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9485b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec f6 6e 00 00 00 00 00`

**Decoded Value:** `006ef6ec`

### C-like Declaration

```c
// Global Variable: PTR_ProcessPed_009485b8
// Address:  0x9485b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec f6 6e 00 00 00 00 00
// Decoded value:   006ef6ec

pointer PTR_ProcessPed_009485b8 = 006ef6ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ea14` | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ef6ec` | CTaskSimpleStandStill::ProcessPed | — | — | DATA | No |
