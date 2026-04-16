# Global `curPreallocSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x991078` |
| **Type** | `PreallocatedBuffers *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ImplArrays.cpp:96

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curPreallocSource
// Address:  0x991078
// Type:     PreallocatedBuffers *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ImplArrays.cpp:96


PreallocatedBuffers * curPreallocSource;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e898` | — | — | DATA | No |
| `0x350960` | ArrayState::~ArrayState | ArrayState | READ | No |
| `0x35096c` | ArrayState::~ArrayState | ArrayState | WRITE | No |
| `0x350be0` | SharedGPUResource::SharedGPUResource | SharedGPUResource | READ | No |
| `0x350c34` | SharedGPUResource::SharedGPUResource | SharedGPUResource | WRITE | No |
| `0x350c88` | SharedGPUResource::SharedGPUResource | SharedGPUResource | WRITE | No |
