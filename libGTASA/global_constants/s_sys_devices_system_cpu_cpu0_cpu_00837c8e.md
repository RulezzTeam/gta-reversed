# Global `s_/sys/devices/system/cpu/cpu0/cpu_00837c8e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837c8e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 54 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `2f 73 79 73 2f 64 65 76 69 63 65 73 2f 73 79 73 74 65 6d 2f 63 70 75 2f 63 70 75 30 2f 63 70 75 66 72 65 71 2f 63 70 75 69 6e 66 6f 5f 6d 61 78 5f 66 72 65 71 00`

**Decoded Value:** `/sys/devices/system/cpu/cpu0/cpufreq/cpuinfo_max_freq`

### C-like Declaration

```c
// Global Variable: s_/sys/devices/system/cpu/cpu0/cpu_00837c8e
// Address:  0x837c8e
// Type:     string
// Size:     54 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 2f 73 79 73 2f 64 65 76 69 63 65 73 2f 73 79 73 74 65 6d 2f 63 70 75 2f 63 70 75 30 2f 63 70 75 66 72 65 71 2f 63 70 75 69 6e 66 6f 5f 6d 61 78 5f 66 72 65 71 00
// Decoded value:   /sys/devices/system/cpu/cpu0/cpufreq/cpuinfo_max_freq

const char* s_/sys/devices/system/cpu/cpu0/cpu_00837c8e = "/sys/devices/system/cpu/cpu0/cpufreq/cpuinfo_max_freq";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x420b78` | nvGetSystemCapabilities | — | PARAM | No |
