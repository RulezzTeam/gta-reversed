# Global `NumGlassEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1b80` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** glass.h:95

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumGlassEntities
// Address:  0xde1b80
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.h:95


dword NumGlassEntities;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eaf0` | — | — | DATA | No |
| `0x7d14d0` | CGlass::AskForObjectToBeRenderedInGlass | CGlass | READ | No |
| `0x7d14e8` | CGlass::AskForObjectToBeRenderedInGlass | CGlass | WRITE | No |
