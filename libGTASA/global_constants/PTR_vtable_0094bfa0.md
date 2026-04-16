# Global `PTR_vtable_0094bfa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bfa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 29 93 00 00 00 00 00`

**Decoded Value:** `009329e0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094bfa0
// Address:  0x94bfa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 29 93 00 00 00 00 00
// Decoded value:   009329e0

pointer PTR_vtable_0094bfa0 = 009329e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x739920` | CTaskComplexWanderStandard::LookForGangMembers | CTaskComplexWanderStandard | READ | No |
| `0x6b8994` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | READ | No |
| `0x6bf454` | CEventAcquaintancePedDislike::CloneEditable | CEventAcquaintancePedDislike | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9329e0` | — | — | — | DATA | No |
