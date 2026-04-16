# Global `RopeNum`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd5854` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Ropes.cpp:1267

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RopeNum
// Address:  0xcd5854
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Ropes.cpp:1267


dword RopeNum;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fa688` | CRopes::CreateRopeForSwatPed | CRopes | READ | No |
| `0x5fa6bc` | CRopes::CreateRopeForSwatPed | CRopes | READ | No |
| `0x5fa6c8` | CRopes::CreateRopeForSwatPed | CRopes | WRITE | No |
