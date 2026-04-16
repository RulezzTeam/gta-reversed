# Global `MI_LOUNGE_TOWEL_UP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986296` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:147

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_LOUNGE_TOWEL_UP
// Address:  0x986296
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:147

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_LOUNGE_TOWEL_UP = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d7a0` | — | — | DATA | No |
| `0x653208` | MatchAllModelStrings | — | PARAM | No |
| `0x7c0740` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x65eb44` | InitModelIndices | — | WRITE | No |
