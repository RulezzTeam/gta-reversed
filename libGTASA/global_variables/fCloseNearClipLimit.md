# Global `fCloseNearClipLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985420` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:176

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 19 3e`

**Decoded Value:** `0.1500000`

### C-like Declaration

```c
// Global Variable: fCloseNearClipLimit
// Address:  0x985420
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:176

// Raw bytes (hex): 9a 99 19 3e
// Decoded value:   0.1500000

float fCloseNearClipLimit = 0.1500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d5c0` | — | — | DATA | No |
| `0x5b3bd4` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5b3cd0` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5b3dec` | CCamera::AvoidTheGeometry | CCamera | READ | No |
