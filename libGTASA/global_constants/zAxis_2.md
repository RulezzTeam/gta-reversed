# Global `zAxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85fb58` |
| **Type** | `RwV3d` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskCar.cpp:7186

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: zAxis
// Address:  0x85fb58
// Type:     RwV3d
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskCar.cpp:7186

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 80 3f

RwV3d zAxis = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x706410` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | PARAM | No |
