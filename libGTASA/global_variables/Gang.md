# Global `Gang`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd88744` |
| **Type** | `CGangInfo[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** Gangs.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Gang
// Address:  0xd88744
// Type:     CGangInfo[10]
// Size:     160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Gangs.h:46


CGangInfo[10] Gang;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951908` | — | — | DATA | No |
| `0x680300` | CGangs::Save | CGangs | READ | No |
| `0x680480` | CGangs::Load | CGangs | PARAM | No |
| `0x336ba4` | _GLOBAL__sub_I_Gangs.cpp | — | WRITE | No |
| `0x694c08` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
| `0x694bd8` | CGangs::SetGangPedModelOverride | CGangs | DATA | No |
