# Global `spAccidentManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba4e8` |
| **Type** | `CAccidentManager *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** accident.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: spAccidentManager
// Address:  0xcba4e8
// Type:     CAccidentManager *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  accident.cpp:22


CAccidentManager * spAccidentManager;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59e950` | GetAccidentManager | — | READ | No |
| `0x59e9e0` | GetAccidentManager | — | WRITE | No |
