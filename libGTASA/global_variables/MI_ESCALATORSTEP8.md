# Global `MI_ESCALATORSTEP8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986292` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:144

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_ESCALATORSTEP8
// Address:  0x986292
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:144

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_ESCALATORSTEP8 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a718` | — | — | DATA | No |
| `0x6bc2ac` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x54c018` | CEventEscalator::AffectsPed | CEventEscalator | READ | No |
| `0x6531e0` | MatchAllModelStrings | — | PARAM | No |
| `0x7caccc` | CEscalator::Update | CEscalator | READ | No |
| `0x6ef8d0` | CTaskSimpleOnEscalator::ProcessPed | CTaskSimpleOnEscalator | READ | No |
| `0x65eb2c` | InitModelIndices | — | WRITE | No |
