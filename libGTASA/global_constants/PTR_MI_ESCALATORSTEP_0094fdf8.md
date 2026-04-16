# Global `PTR_MI_ESCALATORSTEP_0094fdf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fdf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 62 98 00 00 00 00 00`

**Decoded Value:** `00986290`

### C-like Declaration

```c
// Global Variable: PTR_MI_ESCALATORSTEP_0094fdf8
// Address:  0x94fdf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 62 98 00 00 00 00 00
// Decoded value:   00986290

pointer PTR_MI_ESCALATORSTEP_0094fdf8 = 00986290;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bc294` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x54bfe8` | CEventEscalator::AffectsPed | CEventEscalator | READ | No |
| `0x7cb340` | CEscalator::AddThisOne | CEscalator | READ | No |
| `0x6531cc` | MatchAllModelStrings | — | READ | No |
| `0x7cac20` | CEscalator::Update | CEscalator | READ | No |
| `0x6ef8b8` | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | READ | No |
| `0x65eb1c` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986290` | — | — | — | DATA | No |
