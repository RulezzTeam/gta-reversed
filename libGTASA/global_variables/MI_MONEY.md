# Global `MI_MONEY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986214` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:67

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_MONEY
// Address:  0x986214
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:67

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_MONEY = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950360` | — | — | DATA | No |
| `0x5cbfac` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca8ec` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652c80` | MatchAllModelStrings | — | PARAM | No |
| `0x653058` | MatchAllModelStrings | — | PARAM | No |
| `0x4e8b78` | CPickups::CreateSomeMoney | CPickups | READ | No |
| `0x511410` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x65e8a4` | InitModelIndices | — | WRITE | No |
| `0x62c484` | Interior_c::AddPickups | Interior_c | READ | No |
