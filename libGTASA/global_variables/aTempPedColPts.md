# Global `aTempPedColPts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8880c` |
| **Type** | `CColPoint[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1408 bytes |

## Comments

**EOL Comment:** Ped.cpp:176

**Plate Comment:** aTempPedColPts

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aTempPedColPts
// Address:  0xd8880c
// Type:     CColPoint[32]
// Size:     1408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Ped.cpp:176


CColPoint[32] aTempPedColPts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x69897c` | CPed::ProcessControl | CPed | PARAM | No |
