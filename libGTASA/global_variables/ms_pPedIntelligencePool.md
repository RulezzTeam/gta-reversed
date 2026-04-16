# Global `ms_pPedIntelligencePool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c18` |
| **Type** | `CPedIntelligencePool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:129

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pPedIntelligencePool
// Address:  0xcc3c18
// Type:     CPedIntelligencePool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:129


CPedIntelligencePool * ms_pPedIntelligencePool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9513f8` | — | — | DATA | No |
| `0x5f2280` | CPools::ShutDown | CPools | READ | No |
| `0x5f1ca4` | CPools::Initialise | CPools | WRITE | No |
| `0x6bf170` | CPedIntelligence::operator_new | CPedIntelligence | READ | No |
| `0x6bf1f4` | CPedIntelligence::operator_new | CPedIntelligence | READ | No |
| `0x6bf250` | CPedIntelligence::operator_delete | CPedIntelligence | READ | No |
| `0x6bf298` | CPedIntelligence::operator_delete | CPedIntelligence | READ | No |
