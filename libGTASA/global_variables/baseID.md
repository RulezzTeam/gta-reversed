# Global `baseID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e720` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:50

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: baseID
// Address:  0x95e720
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Telemetry.cpp:50

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int baseID = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e148` | — | — | DATA | No |
| `0x46b234` | InitProfileData | — | READ | No |
