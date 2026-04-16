# Global `MI_BRIEFCASE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98621c` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:73

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_BRIEFCASE
// Address:  0x98621c
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:73

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_BRIEFCASE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c168` | — | — | DATA | No |
| `0x5cbffc` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca928` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652cc8` | MatchAllModelStrings | — | PARAM | No |
| `0x65e8d4` | InitModelIndices | — | WRITE | No |
