# Global `PTR_FindFrameFromIdCB_00950618`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950618` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 bd 55 00 00 00 00 00`

**Decoded Value:** `0055bd90`

### C-like Declaration

```c
// Global Variable: PTR_FindFrameFromIdCB_00950618
// Address:  0x950618
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 bd 55 00 00 00 00 00
// Decoded value:   0055bd90

pointer PTR_FindFrameFromIdCB_00950618 = 0055bd90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bdc8` | CClumpModelInfo::FindFrameFromIdCB | CClumpModelInfo | READ | No |
| `0x55be5c` | CClumpModelInfo::GetFrameFromId | CClumpModelInfo | READ | No |
| `0x55e404` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |
| `0x55e5f4` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |
| `0x55e6e8` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |
| `0x55e594` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55bd90` | CClumpModelInfo::FindFrameFromIdCB | — | — | DATA | No |
