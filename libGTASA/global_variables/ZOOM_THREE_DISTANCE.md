# Global `ZOOM_THREE_DISTANCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985498` |
| **Type** | `float[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** Camera.cpp:243

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c0 40 00 00 c0 40 66 66 7e 41 66 66 7e 41 00 00 70 41`

### C-like Declaration

```c
// Global Variable: ZOOM_THREE_DISTANCE
// Address:  0x985498
// Type:     float[5]
// Size:     20 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:243

// Raw bytes (hex): 00 00 c0 40 00 00 c0 40 66 66 7e 41 66 66 7e 41 00 00 70 41

float[5] ZOOM_THREE_DISTANCE = 0x0000c0400000c040;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9517f0` | — | — | DATA | No |
| `0x5b7894` | CCamera::CamControl | CCamera | DATA | No |
| `0x92f9e0` | — | — | DATA | No |
