# Global `ZOOM_TWO_DISTANCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985484` |
| **Type** | `float[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Camera.cpp:242

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 33 33 b3 3f 66 66 26 3f 33 33 f3 3f 14 ae cf 40`

### C-like Declaration

```c
// Global Variable: ZOOM_TWO_DISTANCE
// Address:  0x985484
// Type:     float[5]
// Size:     20 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:242

// Raw bytes (hex): 00 00 80 3f 33 33 b3 3f 66 66 26 3f 33 33 f3 3f 14 ae cf 40

float[5] ZOOM_TWO_DISTANCE = 0x0000803f3333b33f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d608` | — | — | DATA | No |
| `0x5b7884` | CCamera::CamControl | CCamera | DATA | No |
| `0x92f9d8` | — | — | DATA | No |
