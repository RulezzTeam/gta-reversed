# Global `fStickSens`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985870` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:5617

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3c`

**Decoded Value:** `0.01000000`

### C-like Declaration

```c
// Global Variable: fStickSens
// Address:  0x985870
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:5617

// Raw bytes (hex): 0a d7 23 3c
// Decoded value:   0.01000000

float fStickSens = 0.01000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b230` | — | — | DATA | No |
| `0x5a19e4` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
