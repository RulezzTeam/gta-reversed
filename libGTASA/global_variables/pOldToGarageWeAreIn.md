# Global `pOldToGarageWeAreIn`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa855b0` |
| **Type** | `CGarage *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** garages.cpp:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pOldToGarageWeAreIn
// Address:  0xa855b0
// Type:     CGarage *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.cpp:106


CGarage * pOldToGarageWeAreIn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e688` | — | — | DATA | No |
| `0x4d4180` | CGarages::Update | CGarages | WRITE | No |
