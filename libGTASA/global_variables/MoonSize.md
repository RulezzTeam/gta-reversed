# Global `MoonSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dff8` |
| **Type** | `UInt32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Coronas.h:111

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `03 00 00 00`

**Decoded Value:** `0x3`

### C-like Declaration

```c
// Global Variable: MoonSize
// Address:  0x98dff8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Coronas.h:111

// Raw bytes (hex): 03 00 00 00
// Decoded value:   0x3

dword MoonSize = 0x3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f60` | — | — | DATA | No |
| `0x7c2ce8` | CClouds::Render | CClouds | READ | No |
| `0x7c2d60` | CClouds::Render | CClouds | READ | No |
| `0x7c2e24` | CClouds::Render | CClouds | READ | No |
| `0x802c24` | CWeapon::FireSniper | CWeapon | READ | No |
| `0x802c30` | CWeapon::FireSniper | CWeapon | WRITE | No |
