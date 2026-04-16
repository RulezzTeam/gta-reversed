# Global `MI_ESCALATORSTEP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986290` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:143

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_ESCALATORSTEP
// Address:  0x986290
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:143

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_ESCALATORSTEP = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fdf8` | — | — | DATA | No |
| `0x6bc298` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x54bfec` | CEventEscalator::AffectsPed | CEventEscalator | READ | No |
| `0x7cb354` | CEscalator::AddThisOne | CEscalator | READ | No |
| `0x6531cc` | MatchAllModelStrings | — | PARAM | No |
| `0x7cac38` | CEscalator::Update | CEscalator | READ | No |
| `0x6ef8bc` | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | READ | No |
| `0x65eb20` | InitModelIndices | — | WRITE | No |
