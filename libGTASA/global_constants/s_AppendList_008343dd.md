# Global `s_AppendList_008343dd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8343dd` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 70 70 65 6e 64 4c 69 73 74 00`

**Decoded Value:** `AppendList`

### C-like Declaration

```c
// Global Variable: s_AppendList_008343dd
// Address:  0x8343dd
// Type:     string
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 70 70 65 6e 64 4c 69 73 74 00
// Decoded value:   AppendList

const char* s_AppendList_008343dd = "AppendList";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413adc` | alc_null_probe | — | PARAM | No |
| `0x3f98e8` | AppendAllDevicesList | — | PARAM | No |
| `0x3f99ac` | AppendCaptureDeviceList | — | PARAM | No |
| `0x415c78` | alc_opensl_probe | — | PARAM | No |
