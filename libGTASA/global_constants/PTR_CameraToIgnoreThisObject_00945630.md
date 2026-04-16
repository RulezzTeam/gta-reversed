# Global `PTR_CameraToIgnoreThisObject_00945630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945630` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 a6 60 00 00 00 00 00`

**Decoded Value:** `0060a688`

### C-like Declaration

```c
// Global Variable: PTR_CameraToIgnoreThisObject_00945630
// Address:  0x945630
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 a6 60 00 00 00 00 00
// Decoded value:   0060a688

pointer PTR_CameraToIgnoreThisObject_00945630 = 0060a688;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328b04` | CWorld::CameraToIgnoreThisObject | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60a688` | CWorld::CameraToIgnoreThisObject | — | — | DATA | No |
