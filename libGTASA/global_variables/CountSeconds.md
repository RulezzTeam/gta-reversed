# Global `CountSeconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1de28` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** zones.cpp:243

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CountSeconds
// Address:  0xd1de28
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.cpp:243


dword CountSeconds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x612274` | CTheZones::Update | CTheZones | WRITE | No |
| `0x61229c` | CTheZones::Update | CTheZones | READ | No |
| `0x6122bc` | CTheZones::Update | CTheZones | WRITE | No |
