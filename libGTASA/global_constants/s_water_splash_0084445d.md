# Global `s_water_splash_0084445d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84445d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 13 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `77 61 74 65 72 5f 73 70 6c 61 73 68 00`

**Decoded Value:** `water_splash`

### C-like Declaration

```c
// Global Variable: s_water_splash_0084445d
// Address:  0x84445d
// Type:     TerminatedCString
// Size:     13 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 77 61 74 65 72 5f 73 70 6c 61 73 68 00
// Decoded value:   water_splash

const char* s_water_splash_0084445d = "water_splash";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x536a90` | Fx_c::TriggerBulletSplash | Fx_c | PARAM | No |
