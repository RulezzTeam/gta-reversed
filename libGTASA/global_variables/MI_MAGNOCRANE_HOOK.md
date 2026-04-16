# Global `MI_MAGNOCRANE_HOOK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862c6` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:174

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_MAGNOCRANE_HOOK
// Address:  0x9862c6
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:174

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_MAGNOCRANE_HOOK = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8f0` | — | — | DATA | No |
| `0x5cc800` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca97c` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x6533e8` | MatchAllModelStrings | — | PARAM | No |
