# Global `m_bVolumetricCloudHeightSwitch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfe0` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** clouds.h:77

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bVolumetricCloudHeightSwitch
// Address:  0x98dfe0
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  clouds.h:77

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bVolumetricCloudHeightSwitch = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502a8` | — | — | DATA | No |
| `0x7c4ab8` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
