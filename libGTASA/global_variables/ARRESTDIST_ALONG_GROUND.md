# Global `ARRESTDIST_ALONG_GROUND`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985894` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:6996

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 a0 40`

**Decoded Value:** `5`

### C-like Declaration

```c
// Global Variable: ARRESTDIST_ALONG_GROUND
// Address:  0x985894
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:6996

// Raw bytes (hex): 00 00 a0 40
// Decoded value:   5

float ARRESTDIST_ALONG_GROUND = 5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951bd0` | — | — | DATA | No |
| `0x5b3604` | CCam::GetLookAlongGroundPos | CCam | READ | No |
