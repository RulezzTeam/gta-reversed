# Global `numEntityIndexArrays`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be3d0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** IplStore.cpp:43

**Plate Comment:** numEntityIndexArrays

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: numEntityIndexArrays
// Address:  0x9be3d0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IplStore.cpp:43


sdword numEntityIndexArrays;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43aec8` | CIplStore::Initialise | CIplStore | WRITE | No |
| `0x43b160` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b188` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b19c` | CIplStore::Shutdown | CIplStore | WRITE | No |
| `0x43d32c` | CIplStore::GetNewIplEntityIndexArray | CIplStore | READ | No |
| `0x43d340` | CIplStore::GetNewIplEntityIndexArray | CIplStore | WRITE | No |
