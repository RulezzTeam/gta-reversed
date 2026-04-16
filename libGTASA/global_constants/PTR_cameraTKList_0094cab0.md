# Global `PTR_cameraTKList_0094cab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cab0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 24 95 00 00 00 00 00`

**Decoded Value:** `009524e0`

### C-like Declaration

```c
// Global Variable: PTR_cameraTKList_0094cab0
// Address:  0x94cab0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 24 95 00 00 00 00 00
// Decoded value:   009524e0

pointer PTR_cameraTKList_0094cab0 = 009524e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36b4b0` | RwCameraRegisterPluginStream | — | READ | No |
| `0x36b50c` | RwCameraStreamGetSize | — | READ | No |
| `0x36b4e0` | RwCameraSetStreamAlwaysCallBack | — | READ | No |
| `0x36b544` | RwCameraStreamWrite | — | READ | No |
| `0x36b638` | RwCameraStreamWrite | — | READ | No |
| `0x36b72c` | RwCameraStreamRead | — | READ | No |
| `0x36e29c` | RwCameraClone | — | READ | No |
| `0x36d3a4` | RwCameraRegisterPlugin | — | READ | No |
| `0x36d40c` | RwCameraDestroy | — | READ | No |
| `0x36d3dc` | RwCameraGetPluginOffset | — | READ | No |
| `0x36d55c` | RwCameraCreate | — | READ | No |
| `0x36cec8` | _rwCameraOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9524e0` | — | — | — | DATA | No |
