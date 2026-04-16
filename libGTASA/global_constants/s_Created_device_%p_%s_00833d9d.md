# Global `s_Created_device_%p,_"%s"_00833d9d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833d9d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 72 65 61 74 65 64 20 64 65 76 69 63 65 20 25 70 2c 20 22 25 73 22 0a 00`

**Decoded Value:** `Created device %p, "%s" `

### C-like Declaration

```c
// Global Variable: s_Created_device_%p,_"%s"_00833d9d
// Address:  0x833d9d
// Type:     string
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 72 65 61 74 65 64 20 64 65 76 69 63 65 20 25 70 2c 20 22 25 73 22 0a 00
// Decoded value:   Created device %p, "%s"


const char* s_Created_device_%p,_"%s"_00833d9d = "Created device %p, \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ff090` | alcCaptureOpenDevice | — | PARAM | No |
| `0x3fda3c` | alcOpenDevice | — | PARAM | No |
