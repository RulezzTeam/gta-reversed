# Global `TOWTRUCK_ROT_ANGLE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf10` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:150

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3e`

**Decoded Value:** `0.4000000`

### C-like Declaration

```c
// Global Variable: TOWTRUCK_ROT_ANGLE
// Address:  0x98cf10
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:150

// Raw bytes (hex): cd cc cc 3e
// Decoded value:   0.4000000

float TOWTRUCK_ROT_ANGLE = 0.4000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f5d0` | — | — | DATA | No |
| `0x77be50` | CAutomobile::PreRender | CAutomobile | READ | No |
| `0x77bcb8` | CAutomobile::PreRender | CAutomobile | READ | No |
