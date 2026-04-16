# Global `needsDownload`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d610` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GameState.cpp:63

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: needsDownload
// Address:  0xe2d610
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GameState.cpp:63


bool needsDownload;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80a3a4` | DoGameState | — | READ | No |
| `0x80a3b4` | DoGameState | — | WRITE | No |
| `0x80a36c` | DoGameState | — | WRITE | No |
