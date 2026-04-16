# Global `fBurstForceMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf30` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:9171

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `8f c2 f5 3c`

**Decoded Value:** `0.03000000`

### C-like Declaration

```c
// Global Variable: fBurstForceMult
// Address:  0x98cf30
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:9171

// Raw bytes (hex): 8f c2 f5 3c
// Decoded value:   0.03000000

float fBurstForceMult = 0.03000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9513b0` | — | — | DATA | No |
| `0x77de70` | CAutomobile::BurstTyre | CAutomobile | READ | No |
| `0x77deb8` | CAutomobile::BurstTyre | CAutomobile | READ | No |
