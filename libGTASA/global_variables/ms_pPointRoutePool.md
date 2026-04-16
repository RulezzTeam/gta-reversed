# Global `ms_pPointRoutePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3bf8` |
| **Type** | `CPointRoutePool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:125

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pPointRoutePool
// Address:  0xcc3bf8
// Type:     CPointRoutePool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:125


CPointRoutePool * ms_pPointRoutePool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bda0` | — | — | DATA | No |
| `0x5f2120` | CPools::ShutDown | CPools | READ | No |
| `0x5f1aa0` | CPools::Initialise | CPools | WRITE | No |
| `0x4ef53c` | CPointRoute::operator_new | CPointRoute | READ | No |
| `0x4ef5c8` | CPointRoute::operator_delete | CPointRoute | READ | No |
