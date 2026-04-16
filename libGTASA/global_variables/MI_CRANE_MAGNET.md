# Global `MI_CRANE_MAGNET`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862d8` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:183

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_CRANE_MAGNET
// Address:  0x9862d8
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:183

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_CRANE_MAGNET = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc58` | — | — | DATA | No |
| `0x5cc828` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9a4` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653488` | MatchAllModelStrings | — | PARAM | No |
| `0x63c820` | CObject::ProcessControl | CObject | READ | No |
| `0x9300b0` | — | — | DATA | No |
| `0x9300c8` | — | — | DATA | No |
| `0x9300d8` | — | — | DATA | No |
| `0x9300e0` | — | — | DATA | No |
