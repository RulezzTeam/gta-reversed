# Global `ms_pColModelPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3be0` |
| **Type** | `CColModelPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:122

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pColModelPool
// Address:  0xcc3be0
// Type:     CColModelPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:122


CColModelPool * ms_pColModelPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f598` | — | — | DATA | No |
| `0x5f2018` | CPools::ShutDown | CPools | READ | No |
| `0x65120c` | CColAccel::startCache | CColAccel | READ | No |
| `0x5f18e0` | CPools::Initialise | CPools | WRITE | No |
| `0x4a4754` | CColModel::operator_new | CColModel | READ | No |
| `0x4a47e0` | CColModel::operator_delete | CColModel | READ | No |
