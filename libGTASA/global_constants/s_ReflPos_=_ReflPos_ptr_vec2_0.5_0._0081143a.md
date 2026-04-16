# Global `s_ReflPos_=_(ReflPos_*_vec2(0.5,0._0081143a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81143a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 53 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 65 66 6c 50 6f 73 20 3d 20 28 52 65 66 6c 50 6f 73 20 2a 20 76 65 63 32 28 30 2e 35 2c 30 2e 35 29 29 20 2b 20 76 65 63 32 28 30 2e 35 2c 30 2e 35 29 3b 00`

**Decoded Value:** `ReflPos = (ReflPos * vec2(0.5,0.5)) + vec2(0.5,0.5);`

### C-like Declaration

```c
// Global Variable: s_ReflPos_=_(ReflPos_*_vec2(0.5,0._0081143a
// Address:  0x81143a
// Type:     string
// Size:     53 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 65 66 6c 50 6f 73 20 3d 20 28 52 65 66 6c 50 6f 73 20 2a 20 76 65 63 32 28 30 2e 35 2c 30 2e 35 29 29 20 2b 20 76 65 63 32 28 30 2e 35 2c 30 2e 35 29 3b 00
// Decoded value:   ReflPos = (ReflPos * vec2(0.5,0.5)) + vec2(0.5,0.5);

const char* s_ReflPos_=_(ReflPos_*_vec2(0.5,0._0081143a = "ReflPos = (ReflPos * vec2(0.5,0.5)) + vec2(0.5,0.5);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363ae0` | BuildPixelSource | — | PARAM | No |
