# Global `radioStations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95e090` |
| **Type** | `char *[13]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 104 bytes |

## Comments

**EOL Comment:** MobileSettings.cpp:116

**Plate Comment:** radioStations

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 b9 83 00 00 00 00 00 09 b9 83 00 00 00 00 00 10 b9 83 00 00 00 00 00 17 b9 83 00 00 00 00 00 1e b9 83 00 00 00 00 00 25 b9 83 00 00 00 00 00 2c b9 83 00 00 00 00 00 33 b9 83 00 00 00 00 00 3a b9 83 00 00 00 00 00 41 b9 83 00 00 00 00 00 48 b9 83 00 00 00 00 00 50 b9 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: radioStations
// Address:  0x95e090
// Type:     char *[13]
// Size:     104 bytes
// Section:  .data
// Initialized: Yes
// Comment:  MobileSettings.cpp:116

// Raw bytes (hex): 02 b9 83 00 00 00 00 00 09 b9 83 00 00 00 00 00 10 b9 83 00 00 00 00 00 17 b9 83 00 00 00 00 00 1e b9 83 00 00 00 00 00 25 b9 83 00 00 00 00 00 2c b9 83 00 00 00 00 00 33 b9 83 00 00 00 00 00 3a b9 83 00 00 00 00 00 41 b9 83 00 00 00 00 00 48 b9 83 00 00 00 00 00 50 b9 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[13] radioStations = 0x02b9830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95e3a0` | — | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83b902` | — | — | — | DATA | No |
