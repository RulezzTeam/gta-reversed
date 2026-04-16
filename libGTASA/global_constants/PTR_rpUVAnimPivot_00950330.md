# Global `PTR_rpUVAnimPivot_00950330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950330` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 0b 81 00 00 00 00 00`

**Decoded Value:** `00810b08`

### C-like Declaration

```c
// Global Variable: PTR_rpUVAnimPivot_00950330
// Address:  0x950330
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 0b 81 00 00 00 00 00
// Decoded value:   00810b08

pointer PTR_rpUVAnimPivot_00950330 = 00810b08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35f4d8` | RpMaterialUVAnimApplyUpdate | — | READ | No |
| `0x35e5d4` | RpUVAnimParamKeyFrameApply | — | READ | No |
| `0x35e814` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x810b08` | — | — | — | DATA | No |
