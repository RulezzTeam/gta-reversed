# Global `definedDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc74` |
| **Type** | `OSDefinedDevice` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDSystem.cpp:10

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `1b 00 00 00`

**Decoded Value:** `0x1b`

### C-like Declaration

```c
// Global Variable: definedDevice
// Address:  0x95dc74
// Type:     OSDefinedDevice
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDSystem.cpp:10

// Raw bytes (hex): 1b 00 00 00
// Decoded value:   0x1b

OSDefinedDevice definedDevice = 0x1b;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94efc0` | — | — | DATA | No |
| `0x421574` | OS_SystemDevice | — | READ | No |
| `0x41f90c` | AND_SystemInitialize | — | WRITE | No |
| `0x41f884` | AND_SystemInitialize | — | WRITE | No |
