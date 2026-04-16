# Global `MI_BEACHTOWEL03`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862a0` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:152

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_BEACHTOWEL03
// Address:  0x9862a0
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:152

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_BEACHTOWEL03 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3d0` | — | — | DATA | No |
| `0x65326c` | MatchAllModelStrings | — | PARAM | No |
| `0x7c0784` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x65eb80` | InitModelIndices | — | WRITE | No |
