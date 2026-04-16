# Global `m_sAllTaxiLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda1e18` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Automobile.h:171

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_sAllTaxiLights
// Address:  0xda1e18
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Automobile.h:171


uchar m_sAllTaxiLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f58` | — | — | DATA | No |
| `0x77e488` | CAutomobile::SetAllTaxiLights | CAutomobile | WRITE | No |
| `0x76e5b0` | CAutomobile::CAutomobile | CAutomobile | READ | No |
