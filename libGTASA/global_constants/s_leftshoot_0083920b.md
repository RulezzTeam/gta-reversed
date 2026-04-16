# Global `s_leftshoot_0083920b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83920b` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `6c 65 66 74 73 68 6f 6f 74 00`

**Decoded Value:** `leftshoot`

### C-like Declaration

```c
// Global Variable: s_leftshoot_0083920b
// Address:  0x83920b
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 6c 65 66 74 73 68 6f 6f 74 00
// Decoded value:   leftshoot

const char* s_leftshoot_0083920b = "leftshoot";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x440790` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x4407ac` | CAdjustableHUD::SetTextures | CAdjustableHUD | PARAM | No |
| `0x46ca20` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
