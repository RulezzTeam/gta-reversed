# Global `UpdateTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa768d8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.cpp:351

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UpdateTime
// Address:  0xa768d8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:351


dword UpdateTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ab17c` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x4ab210` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | WRITE | No |
