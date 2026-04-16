# Global `m_fVolumetricCloudWindMoveFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfe4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.h:79

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3d`

**Decoded Value:** `0.1000000`

### C-like Declaration

```c
// Global Variable: m_fVolumetricCloudWindMoveFactor
// Address:  0x98dfe4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  clouds.h:79

// Raw bytes (hex): cd cc cc 3d
// Decoded value:   0.1000000

float m_fVolumetricCloudWindMoveFactor = 0.1000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9513e8` | — | — | DATA | No |
| `0x7c4df0` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
