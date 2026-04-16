# Global `PTR_CreatesWheelGrass_0093db08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93db08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 1c 60 00 00 00 00 00`

**Decoded Value:** `00601ccc`

### C-like Declaration

```c
// Global Variable: PTR_CreatesWheelGrass_0093db08
// Address:  0x93db08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 1c 60 00 00 00 00 00
// Decoded value:   00601ccc

pointer PTR_CreatesWheelGrass_0093db08 = 00601ccc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3194b4` | SurfaceInfos_c::CreatesWheelGrass | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601ccc` | SurfaceInfos_c::CreatesWheelGrass | — | — | DATA | No |
