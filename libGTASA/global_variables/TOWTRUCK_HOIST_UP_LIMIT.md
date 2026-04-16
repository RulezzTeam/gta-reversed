# Global `TOWTRUCK_HOIST_UP_LIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf0a` |
| **Type** | `uint16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** Automobile.cpp:148

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `10 27`

**Decoded Value:** `0x2710`

### C-like Declaration

```c
// Global Variable: TOWTRUCK_HOIST_UP_LIMIT
// Address:  0x98cf0a
// Type:     uint16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:148

// Raw bytes (hex): 10 27
// Decoded value:   0x2710

word TOWTRUCK_HOIST_UP_LIMIT = 0x2710;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a040` | — | — | DATA | No |
| `0x77f580` | CAutomobile::SetTowLink | CAutomobile | READ | No |
| `0x776e10` | CAutomobile::TowTruckControl | CAutomobile | READ | No |
