# Global `MI_CRANE_HARNESS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862d6` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:182

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_CRANE_HARNESS
// Address:  0x9862d6
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:182

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_CRANE_HARNESS = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf00` | — | — | DATA | No |
| `0x5cc850` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9cc` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x65349c` | MatchAllModelStrings | — | PARAM | No |
| `0x63c834` | CObject::ProcessControl | CObject | READ | No |
| `0x9300b8` | — | — | DATA | No |
