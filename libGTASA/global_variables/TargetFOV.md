# Global `TargetFOV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb888` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:5911

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TargetFOV
// Address:  0xcbb888
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:5911


float TargetFOV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a3fb8` | CCam::Process_M16_1stPerson | CCam | WRITE | No |
| `0x5a4058` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a4078` | CCam::Process_M16_1stPerson | CCam | WRITE | No |
| `0x5a40f8` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a4238` | CCam::Process_M16_1stPerson | CCam | WRITE | No |
| `0x5a41e0` | CCam::Process_M16_1stPerson | CCam | READ | No |
