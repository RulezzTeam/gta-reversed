# Global `s_WHEELBASE_00852240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x852240` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `57 48 45 45 4c 42 41 53 45 00`

**Decoded Value:** `WHEELBASE`

### C-like Declaration

```c
// Global Variable: s_WHEELBASE_00852240
// Address:  0x852240
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 57 48 45 45 4c 42 41 53 45 00
// Decoded value:   WHEELBASE

const char* s_WHEELBASE_00852240 = "WHEELBASE";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x600bb8` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | PARAM | No |
