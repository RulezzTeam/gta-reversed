# Global `deviceChip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc6c` |
| **Type** | `OSDeviceChip` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDSystem.cpp:8

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `13 00 00 00`

**Decoded Value:** `0x13`

### C-like Declaration

```c
// Global Variable: deviceChip
// Address:  0x95dc6c
// Type:     OSDeviceChip
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDSystem.cpp:8

// Raw bytes (hex): 13 00 00 00
// Decoded value:   0x13

OSDeviceChip deviceChip = 0x13;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a0e0` | — | — | DATA | No |
| `0x421554` | OS_SystemChip | — | READ | No |
| `0x41f664` | AND_SystemInitialize | — | WRITE | No |
| `0x41f8f8` | AND_SystemInitialize | — | WRITE | No |
| `0x41f8a4` | AND_SystemInitialize | — | WRITE | No |
