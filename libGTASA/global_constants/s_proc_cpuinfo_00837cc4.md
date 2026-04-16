# Global `s_/proc/cpuinfo_00837cc4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837cc4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `2f 70 72 6f 63 2f 63 70 75 69 6e 66 6f 00`

**Decoded Value:** `/proc/cpuinfo`

### C-like Declaration

```c
// Global Variable: s_/proc/cpuinfo_00837cc4
// Address:  0x837cc4
// Type:     string
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 2f 70 72 6f 63 2f 63 70 75 69 6e 66 6f 00
// Decoded value:   /proc/cpuinfo

const char* s_/proc/cpuinfo_00837cc4 = "/proc/cpuinfo";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x420bf0` | nvGetSystemCapabilities | — | PARAM | No |
