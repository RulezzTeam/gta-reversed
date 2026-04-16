# Global `m_nMenuIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f89c` |
| **Type** | `uint8` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1175

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff`

### C-like Declaration

```c
// Global Variable: m_nMenuIndex
// Address:  0x95f89c
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  script.h:1175

// Raw bytes (hex): ff

uchar m_nMenuIndex = 0xff;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x4e7050` | CPickup::ExtractAmmoFromPickup | CPickup | READ | No |
