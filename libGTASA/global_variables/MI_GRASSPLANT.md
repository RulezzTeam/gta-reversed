# Global `MI_GRASSPLANT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862d4` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:181

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_GRASSPLANT
// Address:  0x9862d4
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:181

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_GRASSPLANT = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8a0` | — | — | DATA | No |
| `0x653474` | MatchAllModelStrings | — | PARAM | No |
| `0x777d50` | CAutomobile::ProcessHarvester | CAutomobile | READ | No |
| `0x63ec5c` | CObject::ObjectFireDamage | CObject | READ | No |
| `0x63ecc8` | CObject::ObjectFireDamage | CObject | READ | No |
