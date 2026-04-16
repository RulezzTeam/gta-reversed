# Global `engineInstancesOpened`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a360` |
| **Type** | `RwUInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** badevice.cpp:109

**Plate Comment:** engineInstancesOpened

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: engineInstancesOpened
// Address:  0x99a360
// Type:     RwUInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  badevice.cpp:109


dword engineInstancesOpened;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36f160` | RwEngineTerm | — | READ | No |
| `0x36e804` | _rwGetNumEngineInstances | — | READ | No |
| `0x36ef24` | RwEngineClose | — | READ | No |
| `0x36ef30` | RwEngineClose | — | WRITE | No |
| `0x36f09c` | RwEngineOpen | — | READ | No |
| `0x36f0b0` | RwEngineOpen | — | WRITE | No |
