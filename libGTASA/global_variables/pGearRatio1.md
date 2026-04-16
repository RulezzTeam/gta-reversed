# Global `pGearRatio1`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb3060` |
| **Type** | `tGearRatio *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Transmission.cpp:51

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pGearRatio1
// Address:  0xdb3060
// Type:     tGearRatio *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Transmission.cpp:51


tGearRatio * pGearRatio1;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a4c84` | cTransmission::InitGearRatios | cTransmission | WRITE | No |
