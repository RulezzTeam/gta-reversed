# Global `m_ListOfProcessedBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9c338` |
| **Type** | `CPtrListDoubleLink` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** cover.h:63

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ListOfProcessedBuildings
// Address:  0xd9c338
// Type:     CPtrListDoubleLink
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cover.h:63


CPtrListDoubleLink m_ListOfProcessedBuildings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dfa0` | — | — | DATA | No |
| `0x33749c` | _GLOBAL__sub_I_cover.cpp | — | WRITE | No |
| `0x33748c` | _GLOBAL__sub_I_cover.cpp | — | PARAM | No |
| `0x5d5c50` | CGame::Shutdown | CGame | PARAM | No |
| `0x6d55e4` | CCover::Init | CCover | PARAM | No |
| `0x6d58fc` | CCover::Update | CCover | READ | No |
| `0x6d59cc` | CCover::Update | CCover | READ | No |
| `0x6d5ba4` | CCover::Update | CCover | PARAM | No |
| `0x6d5c04` | CCover::Update | CCover | READ | No |
| `0x6d5c14` | CCover::Update | CCover | WRITE | No |
| `0x6d5918` | CCover::Update | CCover | WRITE | No |
