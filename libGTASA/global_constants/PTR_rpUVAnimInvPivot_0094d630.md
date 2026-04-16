# Global `PTR_rpUVAnimInvPivot_0094d630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d630` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 0b 81 00 00 00 00 00`

**Decoded Value:** `00810b14`

### C-like Declaration

```c
// Global Variable: PTR_rpUVAnimInvPivot_0094d630
// Address:  0x94d630
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 0b 81 00 00 00 00 00
// Decoded value:   00810b14

pointer PTR_rpUVAnimInvPivot_0094d630 = 00810b14;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35f508` | RpMaterialUVAnimApplyUpdate | — | READ | No |
| `0x35e614` | RpUVAnimParamKeyFrameApply | — | READ | No |
| `0x35e854` | RpUVAnimParamKeyFrameDataInitFromMatrix | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x810b14` | — | — | — | DATA | No |
