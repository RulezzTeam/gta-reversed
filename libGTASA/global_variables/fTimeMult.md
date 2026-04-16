# Global `fTimeMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda279c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** boat.cpp:1647

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fTimeMult
// Address:  0xda279c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  boat.cpp:1647


float fTimeMult;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a830` | — | — | DATA | No |
| `0x337e48` | _GLOBAL__sub_I_boat.cpp | — | WRITE | No |
| `0x78f068` | CBoat::IsVertexAffectedByWake | CBoat | READ | No |
