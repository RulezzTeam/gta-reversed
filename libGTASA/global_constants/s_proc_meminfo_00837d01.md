# Global `s_/proc/meminfo_00837d01`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837d01` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `2f 70 72 6f 63 2f 6d 65 6d 69 6e 66 6f 00`

**Decoded Value:** `/proc/meminfo`

### C-like Declaration

```c
// Global Variable: s_/proc/meminfo_00837d01
// Address:  0x837d01
// Type:     string
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 2f 70 72 6f 63 2f 6d 65 6d 69 6e 66 6f 00
// Decoded value:   /proc/meminfo

const char* s_/proc/meminfo_00837d01 = "/proc/meminfo";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x421094` | nvGetSystemCapabilities | — | PARAM | No |
