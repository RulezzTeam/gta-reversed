# Global `RQCaps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996130` |
| **Type** | `bool[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** RQES2Misc.cpp:10

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RQCaps
// Address:  0x996130
// Type:     bool[16]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Misc.cpp:10


bool[16] RQCaps;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be58` | — | — | DATA | No |
| `0x3611f4` | RQ_Command_rqInit | — | WRITE | No |
| `0x3613fc` | RQ_Command_rqInit | — | READ | No |
| `0x3664bc` | RQ_Command_rqTargetCreate | — | READ | No |
| `0x5f55c8` | CRenderer::RenderEverythingBarRoads | CRenderer | READ | No |
