# Global `MI_MLAMPPOST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986260` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:117

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_MLAMPPOST
// Address:  0x986260
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:117

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_MLAMPPOST = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fb68` | — | — | DATA | No |
| `0x63ba5c` | CObject::Init | CObject | READ | No |
| `0x652fe4` | MatchAllModelStrings | — | PARAM | No |
| `0x61030c` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b03d4` | bIsLampPost | — | READ | No |
| `0x65ea00` | InitModelIndices | — | WRITE | No |
