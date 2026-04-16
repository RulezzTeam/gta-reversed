# Global `fBikeBurstForceMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf50` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Bike.cpp:4923

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 a3 3c`

**Decoded Value:** `0.02000000`

### C-like Declaration

```c
// Global Variable: fBikeBurstForceMult
// Address:  0x98cf50
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Bike.cpp:4923

// Raw bytes (hex): 0a d7 a3 3c
// Decoded value:   0.02000000

float fBikeBurstForceMult = 0.02000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed08` | — | — | DATA | No |
| `0x787cf4` | CBike::BurstTyre | CBike | READ | No |
| `0x787ad8` | CBike::BurstTyre | CBike | READ | No |
| `0x787b20` | CBike::BurstTyre | CBike | READ | No |
