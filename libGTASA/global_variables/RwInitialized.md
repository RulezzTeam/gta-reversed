# Global `RwInitialized`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d668` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** osw.cpp:217

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RwInitialized
// Address:  0xe3d668
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:217


sdword RwInitialized;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f910` | — | — | DATA | No |
| `0x80ac60` | MainGameFunc | — | WRITE | No |
| `0x80a48c` | DoGameState | — | READ | No |
| `0x80a540` | DoGameRestart | — | WRITE | No |
| `0x5d9284` | Pump_SwapBuffers | — | READ | No |
