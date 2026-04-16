# Global `s_/sys/devices/system/cpu/present_00837c6e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837c6e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `2f 73 79 73 2f 64 65 76 69 63 65 73 2f 73 79 73 74 65 6d 2f 63 70 75 2f 70 72 65 73 65 6e 74 00`

**Decoded Value:** `/sys/devices/system/cpu/present`

### C-like Declaration

```c
// Global Variable: s_/sys/devices/system/cpu/present_00837c6e
// Address:  0x837c6e
// Type:     string
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 2f 73 79 73 2f 64 65 76 69 63 65 73 2f 73 79 73 74 65 6d 2f 63 70 75 2f 70 72 65 73 65 6e 74 00
// Decoded value:   /sys/devices/system/cpu/present

const char* s_/sys/devices/system/cpu/present_00837c6e = "/sys/devices/system/cpu/present";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x420a48` | nvGetSystemCapabilities | — | PARAM | No |
