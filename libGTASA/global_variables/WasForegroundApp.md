# Global `WasForegroundApp`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d66c` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** osw.cpp:219

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WasForegroundApp
// Address:  0xe3d66c
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:219


sdword WasForegroundApp;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94edd0` | — | — | DATA | No |
| `0x80ab3c` | WasForegroundAppLastFrame | — | READ | No |
| `0x80ab54` | HasAppJustRegainedForeground | — | READ | No |
| `0x80a50c` | DoGameState | — | READ | No |
| `0x80a518` | DoGameState | — | WRITE | No |
