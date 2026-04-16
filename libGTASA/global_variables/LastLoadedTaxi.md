# Global `LastLoadedTaxi`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72eb0` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** streaming.cpp:6145

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastLoadedTaxi
// Address:  0xa72eb0
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.cpp:6145


dword LastLoadedTaxi;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49b5c4` | CStreaming::StreamOneNewCar | CStreaming | READ | No |
| `0x49b614` | CStreaming::StreamOneNewCar | CStreaming | WRITE | No |
