# Global `PTR_GetSurfaceIdFromName_00947a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947a38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 06 60 00 00 00 00 00`

**Decoded Value:** `006006f4`

### C-like Declaration

```c
// Global Variable: PTR_GetSurfaceIdFromName_00947a38
// Address:  0x947a38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 06 60 00 00 00 00 00
// Decoded value:   006006f4

pointer PTR_GetSurfaceIdFromName_00947a38 = 006006f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d314` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6006f4` | SurfaceInfos_c::GetSurfaceIdFromName | — | — | DATA | No |
