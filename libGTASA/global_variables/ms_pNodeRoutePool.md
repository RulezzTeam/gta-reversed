# Global `ms_pNodeRoutePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c08` |
| **Type** | `CNodeRoutePool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:127

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pNodeRoutePool
// Address:  0xcc3c08
// Type:     CNodeRoutePool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:127


CNodeRoutePool * ms_pNodeRoutePool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b9c8` | — | — | DATA | No |
| `0x5f21d0` | CPools::ShutDown | CPools | READ | No |
| `0x5f1bc8` | CPools::Initialise | CPools | WRITE | No |
| `0x4ef6e4` | CNodeRoute::operator_new | CNodeRoute | READ | No |
| `0x4ef770` | CNodeRoute::operator_delete | CNodeRoute | READ | No |
