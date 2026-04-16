# Global `s_CAR_PANEL_00852257`

| Property | Value |
| -------- | ----- |
| **Address** | `0x852257` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 41 52 5f 50 41 4e 45 4c 00`

**Decoded Value:** `CAR_PANEL`

### C-like Declaration

```c
// Global Variable: s_CAR_PANEL_00852257
// Address:  0x852257
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 41 52 5f 50 41 4e 45 4c 00
// Decoded value:   CAR_PANEL

const char* s_CAR_PANEL_00852257 = "CAR_PANEL";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x600c08` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | PARAM | No |
