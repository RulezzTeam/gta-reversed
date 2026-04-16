# Global `m_aPedLinkToDestinations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f948` |
| **Type** | `Int32[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** formation.h:160

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aPedLinkToDestinations
// Address:  0xd9f948
// Type:     Int32[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  formation.h:160


Int32[8] m_aPedLinkToDestinations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf60` | — | — | DATA | No |
| `0x76818c` | CFormation::DistributeDestinations | CFormation | WRITE | No |
| `0x76821c` | CFormation::DistributeDestinations | CFormation | WRITE | No |
| `0x768248` | CFormation::DistributeDestinations | CFormation | PARAM | No |
