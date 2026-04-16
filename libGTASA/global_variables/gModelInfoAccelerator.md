# Global `gModelInfoAccelerator`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8d7e8` |
| **Type** | `CModelInfoAccelerator` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** ModelInfoAccel.cpp:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gModelInfoAccelerator
// Address:  0xc8d7e8
// Type:     CModelInfoAccelerator
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfoAccel.cpp:21


CModelInfoAccelerator gModelInfoAccelerator;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb18` | — | — | DATA | No |
| `0x6579e0` | CStreaming::LoadCdDirectory | CStreaming | PARAM | No |
| `0x657604` | CStreaming::Init2 | CStreaming | PARAM | No |
| `0x6576c8` | CStreaming::Init2 | CStreaming | PARAM | No |
| `0x55d4d4` | CModelInfoAccelerator::End | CModelInfoAccelerator | READ | No |
| `0x55d4ec` | CModelInfoAccelerator::End | CModelInfoAccelerator | READ | No |
| `0x55d4fc` | CModelInfoAccelerator::End | CModelInfoAccelerator | WRITE | No |
| `0x334440` | _GLOBAL__sub_I_ModelInfoAccel.cpp | — | WRITE | No |
