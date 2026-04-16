# Global `PTR_MI_ESCALATORSTEP8_0094a718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `92 62 98 00 00 00 00 00`

**Decoded Value:** `00986292`

### C-like Declaration

```c
// Global Variable: PTR_MI_ESCALATORSTEP8_0094a718
// Address:  0x94a718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 92 62 98 00 00 00 00 00
// Decoded value:   00986292

pointer PTR_MI_ESCALATORSTEP8_0094a718 = 00986292;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bc2a8` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x54c014` | CEventEscalator::AffectsPed | CEventEscalator | READ | No |
| `0x6531e0` | MatchAllModelStrings | — | READ | No |
| `0x7cacb8` | CEscalator::Update | CEscalator | READ | No |
| `0x6ef8cc` | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | READ | No |
| `0x65eb28` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986292` | — | — | — | DATA | No |
