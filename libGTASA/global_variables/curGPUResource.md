# Global `curGPUResource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991080` |
| **Type** | `SharedGPUResource *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ImplArrays.cpp:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curGPUResource
// Address:  0x991080
// Type:     SharedGPUResource *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplArrays.cpp:160


SharedGPUResource * curGPUResource;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b758` | — | — | DATA | No |
| `0x350990` | ArrayState::~ArrayState | ArrayState | READ | No |
| `0x350650` | emu_ArraysShareResource | — | READ | No |
| `0x350698` | emu_ArraysShareResource | — | WRITE | No |
| `0x350824` | ArrayState::ArrayState | ArrayState | READ | No |
| `0x35089c` | ArrayState::ArrayState | ArrayState | WRITE | No |
| `0x350854` | ArrayState::ArrayState | ArrayState | WRITE | No |
| `0x350870` | ArrayState::ArrayState | ArrayState | WRITE | No |
| `0x350880` | ArrayState::ArrayState | ArrayState | WRITE | No |
