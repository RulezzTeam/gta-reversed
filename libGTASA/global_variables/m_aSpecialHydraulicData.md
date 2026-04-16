# Global `m_aSpecialHydraulicData`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3198` |
| **Type** | `tHydraulicData[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** Vehicle.h:481

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_aSpecialHydraulicData
// Address:  0xdb3198
// Type:     tHydraulicData[4]
// Size:     160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Vehicle.h:481


tHydraulicData[4] m_aSpecialHydraulicData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951d28` | — | — | DATA | No |
| `0x76f498` | CAutomobile::HydraulicControl | CAutomobile | DATA | No |
| `0x76f594` | CAutomobile::HydraulicControl | CAutomobile | DATA | No |
