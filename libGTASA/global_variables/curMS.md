# Global `curMS`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2870` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Main.cpp:976

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curMS
// Address:  0xcc2870
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Main.cpp:976


uint curMS;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aba0` | — | — | DATA | No |
| `0x5d797c` | Diag_GetFPS | — | READ | No |
| `0x5d7a04` | DisplayFPS | — | READ | No |
| `0x5d7a14` | DisplayFPS | — | WRITE | No |
| `0x5d7ab8` | DisplayFPS | — | READ | No |
