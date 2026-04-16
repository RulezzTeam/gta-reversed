# Global `lastSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ecfc` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Shadows.cpp:3695

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: lastSetting
// Address:  0x98ecfc
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Shadows.cpp:3695

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

int lastSetting = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1bfc` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x7e1d2c` | CShadows::UpdatePermanentShadows | CShadows | WRITE | No |
