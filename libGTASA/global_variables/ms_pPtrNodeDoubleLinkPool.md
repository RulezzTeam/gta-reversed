# Global `ms_pPtrNodeDoubleLinkPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3ba8` |
| **Type** | `CPtrNodeDoubleLinkPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:108

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pPtrNodeDoubleLinkPool
// Address:  0xcc3ba8
// Type:     CPtrNodeDoubleLinkPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:108


CPtrNodeDoubleLinkPool * ms_pPtrNodeDoubleLinkPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e6f0` | — | — | DATA | No |
| `0x5f28b8` | CPtrNodeDoubleLink::operator_new | CPtrNodeDoubleLink | READ | No |
| `0x5f2940` | CPtrNodeDoubleLink::operator_delete | CPtrNodeDoubleLink | READ | No |
| `0x5f2a50` | CPtrListDoubleLink::Flush | CPtrListDoubleLink | READ | No |
| `0x5f1db0` | CPools::ShutDown | CPools | READ | No |
| `0x5f14b0` | CPools::Initialise | CPools | WRITE | No |
| `0x5f0d5c` | CPlayerCrossHair::Render | CPlayerCrossHair | READ | No |
