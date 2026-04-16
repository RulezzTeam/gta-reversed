# Global `bFudgeNow`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe67a` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** specialfx.cpp:5000

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bFudgeNow
// Address:  0xdfe67a
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.cpp:5000


bool bFudgeNow;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d40` | — | — | DATA | No |
| `0x7e981c` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8dd0` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
