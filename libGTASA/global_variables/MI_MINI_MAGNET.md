# Global `MI_MINI_MAGNET`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862f8` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:199

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_MINI_MAGNET
// Address:  0x9862f8
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:199

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_MINI_MAGNET = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e620` | — | — | DATA | No |
| `0x5cc83c` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9b8` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653550` | MatchAllModelStrings | — | PARAM | No |
| `0x63c848` | CObject::ProcessControl | CObject | READ | No |
| `0x9300c0` | — | — | DATA | No |
