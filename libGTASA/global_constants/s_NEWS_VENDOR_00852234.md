# Global `s_NEWS_VENDOR_00852234`

| Property | Value |
| -------- | ----- |
| **Address** | `0x852234` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 45 57 53 5f 56 45 4e 44 4f 52 00`

**Decoded Value:** `NEWS_VENDOR`

### C-like Declaration

```c
// Global Variable: s_NEWS_VENDOR_00852234
// Address:  0x852234
// Type:     string
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 45 57 53 5f 56 45 4e 44 4f 52 00
// Decoded value:   NEWS_VENDOR

const char* s_NEWS_VENDOR_00852234 = "NEWS_VENDOR";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x600ba4` | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | PARAM | No |
