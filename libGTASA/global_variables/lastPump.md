# Global `lastPump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a9f8` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** batexdb_runtime.cpp:139

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastPump
// Address:  0x99a9f8
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb_runtime.cpp:139


uint lastPump;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x385174` | CheckForPump | — | WRITE | No |
| `0x38518c` | CheckForPump | — | READ | No |
| `0x3851cc` | CheckForPump | — | WRITE | No |
