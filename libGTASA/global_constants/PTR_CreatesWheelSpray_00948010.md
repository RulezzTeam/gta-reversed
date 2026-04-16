# Global `PTR_CreatesWheelSpray_00948010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 1d 60 00 00 00 00 00`

**Decoded Value:** `00601d30`

### C-like Declaration

```c
// Global Variable: PTR_CreatesWheelSpray_00948010
// Address:  0x948010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 1d 60 00 00 00 00 00
// Decoded value:   00601d30

pointer PTR_CreatesWheelSpray_00948010 = 00601d30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32dec4` | SurfaceInfos_c::CreatesWheelSpray | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601d30` | SurfaceInfos_c::CreatesWheelSpray | — | — | DATA | No |
