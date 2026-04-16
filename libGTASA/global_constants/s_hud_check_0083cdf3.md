# Global `s_hud_check_0083cdf3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83cdf3` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `68 75 64 5f 63 68 65 63 6b 00`

**Decoded Value:** `hud_check`

### C-like Declaration

```c
// Global Variable: s_hud_check_0083cdf3
// Address:  0x83cdf3
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 68 75 64 5f 63 68 65 63 6b 00
// Decoded value:   hud_check

const char* s_hud_check_0083cdf3 = "hud_check";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46cd04` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
