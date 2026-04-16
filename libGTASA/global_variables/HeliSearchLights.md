# Global `HeliSearchLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2e78` |
| **Type** | `HeliSearchLight[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 304 bytes |

## Comments

**EOL Comment:** Heli.h:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HeliSearchLights
// Address:  0xdb2e78
// Type:     HeliSearchLight[4]
// Size:     304 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Heli.h:43


HeliSearchLight[4] HeliSearchLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d808` | — | — | DATA | No |
| `0x795db0` | CHeli::RenderAllHeliSearchLights | CHeli | DATA | No |
| `0x795428` | CHeli::AddHeliSearchLight | CHeli | DATA | No |
| `0x7955f0` | CHeli::InitHelis | CHeli | WRITE | No |
