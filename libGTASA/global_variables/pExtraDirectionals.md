# Global `pExtraDirectionals`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe282c0` |
| **Type** | `RpLight *[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** lights.cpp:50

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pExtraDirectionals
// Address:  0xe282c0
// Type:     RpLight *[3]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  lights.cpp:50


RpLight *[3] pExtraDirectionals;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f0c8` | — | — | DATA | No |
| `0x65beec` | LightsCreate | — | WRITE | No |
| `0x65bef4` | LightsCreate | — | READ | No |
| `0x65bf04` | LightsCreate | — | READ | No |
| `0x65bf14` | LightsCreate | — | READ | No |
| `0x65bf24` | LightsCreate | — | READ | No |
| `0x7f60c8` | LightsDestroy | — | READ | No |
| `0x7f60d8` | LightsDestroy | — | READ | No |
| `0x7f60e4` | LightsDestroy | — | READ | No |
| `0x7f60ec` | LightsDestroy | — | WRITE | No |
| `0x7f627c` | AddAnExtraDirectionalLight | — | DATA | No |
| `0x7f6308` | RemoveExtraDirectionalLights | — | READ | No |
