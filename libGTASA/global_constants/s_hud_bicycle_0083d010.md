# Global `s_hud_bicycle_0083d010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83d010` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 62 69 63 79 63 6c 65 00`

**Decoded Value:** `hud_bicycle`

### C-like Declaration

```c
// Global Variable: s_hud_bicycle_0083d010
// Address:  0x83d010
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 62 69 63 79 63 6c 65 00
// Decoded value:   hud_bicycle

const char* s_hud_bicycle_0083d010 = "hud_bicycle";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x470c7c` | CTouchInterface::DrawHelpIcon | CTouchInterface | PARAM | No |
| `0x4759bc` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | PARAM | No |
| `0x475b5c` | CWidgetButtonEnterCar::SetEnterCarVehicleType | CWidgetButtonEnterCar | PARAM | No |
