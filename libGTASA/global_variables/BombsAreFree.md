# Global `BombsAreFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8557d` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** garages.h:306

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BombsAreFree
// Address:  0xa8557d
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:306


bool BombsAreFree;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d918` | — | — | DATA | No |
| `0x4d3e64` | CGarages::Init | CGarages | WRITE | No |
| `0x67d230` | CGarages::Load | CGarages | PARAM | No |
| `0x67ce94` | CGarages::Save | CGarages | PARAM | No |
| `0x4d5f04` | CGarage::Update | CGarage | READ | No |
| `0x4d5b10` | CGarage::Update | CGarage | READ | No |
