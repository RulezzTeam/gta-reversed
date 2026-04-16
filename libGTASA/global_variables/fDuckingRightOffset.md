# Global `fDuckingRightOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985858` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4776

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ec 51 38 3e`

**Decoded Value:** `0.1800000`

### C-like Declaration

```c
// Global Variable: fDuckingRightOffset
// Address:  0x985858
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:4776

// Raw bytes (hex): ec 51 38 3e
// Decoded value:   0.1800000

float fDuckingRightOffset = 0.1800000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504e0` | — | — | DATA | No |
| `0x5a4c94` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a4cbc` | CCam::Process_M16_1stPerson | CCam | READ | No |
