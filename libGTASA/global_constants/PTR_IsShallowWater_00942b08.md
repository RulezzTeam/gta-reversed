# Global `PTR_IsShallowWater_00942b08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942b08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 1b 60 00 00 00 00 00`

**Decoded Value:** `00601ba0`

### C-like Declaration

```c
// Global Variable: PTR_IsShallowWater_00942b08
// Address:  0x942b08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 1b 60 00 00 00 00 00
// Decoded value:   00601ba0

pointer PTR_IsShallowWater_00942b08 = 00601ba0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3234b4` | SurfaceInfos_c::IsShallowWater | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601ba0` | SurfaceInfos_c::IsShallowWater | — | — | DATA | No |
