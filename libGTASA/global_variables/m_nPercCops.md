# Global `m_nPercCops`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8e478` |
| **Type** | `uint8[12][2][20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 480 bytes |

## Comments

**EOL Comment:** PopCycle.h:75

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nPercCops
// Address:  0xd8e478
// Type:     uint8[12][2][20]
// Size:     480 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:75


uint8[12][2][20] m_nPercCops;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7b8` | — | — | DATA | No |
| `0x65e2fc` | CPopCycle::Initialise | CPopCycle | WRITE | No |
