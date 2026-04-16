# Global `ms_pPatrolRoutePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c00` |
| **Type** | `CPatrolRoutePool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:126

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pPatrolRoutePool
// Address:  0xcc3c00
// Type:     CPatrolRoutePool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:126


CPatrolRoutePool * ms_pPatrolRoutePool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c60` | — | — | DATA | No |
| `0x5f2178` | CPools::ShutDown | CPools | READ | No |
| `0x5f1b34` | CPools::Initialise | CPools | WRITE | No |
| `0x4ef610` | CPatrolRoute::operator_new | CPatrolRoute | READ | No |
| `0x4ef69c` | CPatrolRoute::operator_delete | CPatrolRoute | READ | No |
