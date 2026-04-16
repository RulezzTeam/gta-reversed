# Global `RespraysAreFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8557e` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** garages.h:307

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RespraysAreFree
// Address:  0xa8557e
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:307


bool RespraysAreFree;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aef8` | — | — | DATA | No |
| `0x512454` | CRunningScript::ProcessCommands800To899 | CRunningScript | WRITE | No |
| `0x67d240` | CGarages::Load | CGarages | PARAM | No |
| `0x67cea4` | CGarages::Save | CGarages | PARAM | No |
| `0x4d66e0` | CGarage::Update | CGarage | READ | No |
| `0x4d6158` | CGarage::Update | CGarage | READ | No |
