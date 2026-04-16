# Global `MI_LOUNGE_WOOD_DN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986298` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:148

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_LOUNGE_WOOD_DN
// Address:  0x986298
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:148

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_LOUNGE_WOOD_DN = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94df68` | — | — | DATA | No |
| `0x65321c` | MatchAllModelStrings | — | PARAM | No |
| `0x7c0740` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x65eb50` | InitModelIndices | — | WRITE | No |
