# Global `entityAreaCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be520` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** IplStore.cpp:830

**Plate Comment:** entityAreaCode

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: entityAreaCode
// Address:  0x9be520
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IplStore.cpp:830


sdword entityAreaCode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43c914` | SetIfIplIsRequiredReducedBB | — | READ | No |
| `0x43c974` | CIplStore::SetIplsRequired | CIplStore | WRITE | No |
| `0x43cc1c` | CIplStore::LoadIpls | CIplStore | WRITE | No |
| `0x43c7a4` | SetIfIplIsRequired | — | READ | No |
