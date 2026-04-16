# Global `s_HRIR_rate_does_not_match_device_r_008368e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8368e0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 52 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `48 52 49 52 20 72 61 74 65 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 64 65 76 69 63 65 20 72 61 74 65 3a 20 72 61 74 65 3d 25 64 20 28 25 64 29 0a 00`

**Decoded Value:** `HRIR rate does not match device rate: rate=%d (%d) `

### C-like Declaration

```c
// Global Variable: s_HRIR_rate_does_not_match_device_r_008368e0
// Address:  0x8368e0
// Type:     string
// Size:     52 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 48 52 49 52 20 72 61 74 65 20 64 6f 65 73 20 6e 6f 74 20 6d 61 74 63 68 20 64 65 76 69 63 65 20 72 61 74 65 3a 20 72 61 74 65 3d 25 64 20 28 25 64 29 0a 00
// Decoded value:   HRIR rate does not match device rate: rate=%d (%d)


const char* s_HRIR_rate_does_not_match_device_r_008368e0 = "HRIR rate does not match device rate: rate=%d (%d)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x401e48` | GetHrtf | — | PARAM | No |
| `0x401bfc` | GetHrtf | — | PARAM | No |
