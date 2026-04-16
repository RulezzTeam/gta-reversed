# Global `rect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95eba4` |
| **Type** | `CRect` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** WidgetRegionResponse.cpp:9

**Plate Comment:** rect

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 24 74 49 00 24 74 c9 00 24 74 c9 00 24 74 49`

### C-like Declaration

```c
// Global Variable: rect
// Address:  0x95eba4
// Type:     CRect
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WidgetRegionResponse.cpp:9

// Raw bytes (hex): 00 24 74 49 00 24 74 c9 00 24 74 c9 00 24 74 49

CRect rect = 0x00247449002474c9;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x482abc` | CWidgetRegionResponse::Update | CWidgetRegionResponse | WRITE | No |
| `0x482ab0` | CWidgetRegionResponse::Update | CWidgetRegionResponse | PARAM | No |
