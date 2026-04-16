# Global `bHeist4Active`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc246c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Game.cpp:1777

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bHeist4Active
// Address:  0xcc246c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Game.cpp:1777


bool bHeist4Active;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d6578` | CGame::Process | CGame | WRITE | No |
| `0x5d65a0` | CGame::Process | CGame | READ | No |
