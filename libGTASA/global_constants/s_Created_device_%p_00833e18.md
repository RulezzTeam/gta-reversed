# Global `s_Created_device_%p_00833e18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833e18` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 72 65 61 74 65 64 20 64 65 76 69 63 65 20 25 70 0a 00`

**Decoded Value:** `Created device %p `

### C-like Declaration

```c
// Global Variable: s_Created_device_%p_00833e18
// Address:  0x833e18
// Type:     string
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 72 65 61 74 65 64 20 64 65 76 69 63 65 20 25 70 0a 00
// Decoded value:   Created device %p


const char* s_Created_device_%p_00833e18 = "Created device %p\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ffa70` | alcLoopbackOpenDeviceSOFT | — | PARAM | No |
