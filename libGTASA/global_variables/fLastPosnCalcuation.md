# Global `fLastPosnCalcuation`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb93c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:11859

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fLastPosnCalcuation
// Address:  0xcbb93c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:11859


CVector fLastPosnCalcuation;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ba9a4` | CCamera::CalculateGroundHeight | CCamera | WRITE | No |
| `0x5ba9d0` | CCamera::CalculateGroundHeight | CCamera | READ | No |
| `0x5bab34` | CCamera::CalculateGroundHeight | CCamera | WRITE | No |
