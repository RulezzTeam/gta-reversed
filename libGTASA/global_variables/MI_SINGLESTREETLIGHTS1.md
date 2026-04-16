# Global `MI_SINGLESTREETLIGHTS1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9861d2` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:25

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_SINGLESTREETLIGHTS1
// Address:  0x9861d2
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:25

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_SINGLESTREETLIGHTS1 = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c478` | — | — | DATA | No |
| `0x63ba70` | CObject::Init | CObject | READ | No |
| `0x5cc1a0` | CEntity::PreRender | CEntity | READ | No |
| `0x5caa6c` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652b68` | MatchAllModelStrings | — | PARAM | No |
| `0x4c0e3c` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x610258` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0364` | bIsLampPost | — | READ | No |
| `0x65e718` | InitModelIndices | — | WRITE | No |
