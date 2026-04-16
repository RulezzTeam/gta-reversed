# Global `aBrightLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfa924` |
| **Type** | `CBrightLight[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1792 bytes |

## Comments

**EOL Comment:** specialfx.h:122

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aBrightLights
// Address:  0xdfa924
// Type:     CBrightLight[32]
// Size:     1792 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:122


CBrightLight[32] aBrightLights;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d010` | — | — | DATA | No |
| `0x7e70d4` | CBrightLights::RegisterOne | CBrightLights | DATA | No |
| `0x7e6b88` | CBrightLights::Render | CBrightLights | READ | No |
