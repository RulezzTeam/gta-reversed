# Global `fDuckingBackOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98585c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:4777

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: fDuckingBackOffset
// Address:  0x98585c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:4777

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float fDuckingBackOffset = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b948` | — | — | DATA | No |
| `0x5a4c14` | CCam::Process_M16_1stPerson | CCam | READ | No |
| `0x5a4c3c` | CCam::Process_M16_1stPerson | CCam | READ | No |
