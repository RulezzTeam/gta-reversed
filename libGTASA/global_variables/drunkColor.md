# Global `drunkColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9f2174` |
| **Type** | `CRGBA` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** mblur.cpp:83

**Plate Comment:** drunkColor

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: drunkColor
// Address:  0x9f2174
// Type:     CRGBA
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  mblur.cpp:83


CRGBA drunkColor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332e6c` | _GLOBAL__sub_I_mblur.cpp | — | PARAM | No |
| `0x657b74` | CStreaming::LoadCdDirectory | CStreaming | WRITE | No |
