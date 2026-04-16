# Global `CINCAM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985410` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Camera.cpp:141

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `80 f4 84 00 00 00 00 00`

**Decoded Value:** `0084f480`

### C-like Declaration

```c
// Global Variable: CINCAM
// Address:  0x985410
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:141

// Raw bytes (hex): 80 f4 84 00 00 00 00 00
// Decoded value:   0084f480

const char* CINCAM = "0084f480";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e108` | — | — | DATA | No |
| `0x5b8ad4` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8cc4` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8488` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b86e8` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b87b0` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x84f480` | — | — | — | DATA | No |
