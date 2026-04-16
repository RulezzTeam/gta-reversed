# Global `ms_pPtrNodeSingleLinkPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3ba0` |
| **Type** | `CPtrNodeSingleLinkPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pPtrNodeSingleLinkPool
// Address:  0xcc3ba0
// Type:     CPtrNodeSingleLinkPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:107


CPtrNodeSingleLinkPool * ms_pPtrNodeSingleLinkPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de48` | — | — | DATA | No |
| `0x5f2878` | CPtrNodeSingleLink::operator_delete | CPtrNodeSingleLink | READ | No |
| `0x5f2998` | CPtrListSingleLink::Flush | CPtrListSingleLink | READ | No |
| `0x5f27fc` | CPtrNodeSingleLink::operator_new | CPtrNodeSingleLink | READ | No |
| `0x5f1d58` | CPools::ShutDown | CPools | READ | No |
| `0x5f1414` | CPools::Initialise | CPools | WRITE | No |
| `0x5f0d84` | CPlayerCrossHair::Render | CPlayerCrossHair | READ | No |
