# Global `ARRESTCAM_LAMP_BEST_DIST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985990` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16133

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 88 41`

**Decoded Value:** `17`

### C-like Declaration

```c
// Global Variable: ARRESTCAM_LAMP_BEST_DIST
// Address:  0x985990
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:16133

// Raw bytes (hex): 00 00 88 41
// Decoded value:   17

float ARRESTCAM_LAMP_BEST_DIST = 17;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9504d0` | — | — | DATA | No |
| `0x5b37d0` | CCam::GetLookFromLampPostPos | CCam | READ | No |
| `0x5b38b4` | CCam::GetLookFromLampPostPos | CCam | READ | No |
