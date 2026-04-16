# Global `MI_BUOY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98624a` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:102

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_BUOY
// Address:  0x98624a
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:102

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_BUOY = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e8c8` | — | — | DATA | No |
| `0x63b9e8` | CObject::Init | CObject | READ | No |
| `0x652e94` | MatchAllModelStrings | — | PARAM | No |
| `0x610554` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x6cd908` | CPopulation::ConvertToRealObject | CPopulation | READ | No |
| `0x63caac` | CObject::ProcessControl | CObject | READ | No |
