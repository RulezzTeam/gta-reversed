# Global `s_DEFAULT_00851f61`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851f61` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 45 46 41 55 4c 54 00`

**Decoded Value:** `DEFAULT`

### C-like Declaration

```c
// Global Variable: s_DEFAULT_00851f61
// Address:  0x851f61
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 45 46 41 55 4c 54 00
// Decoded value:   DEFAULT

const char* s_DEFAULT_00851f61 = "DEFAULT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x600708` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | PARAM | No |
| `0x600234` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | PARAM | No |
