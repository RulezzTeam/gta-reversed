# Global `gpHandManTex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb208` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Shadows.cpp:113

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpHandManTex
// Address:  0xdeb208
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.cpp:113


RwTexture * gpHandManTex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a2d0` | — | — | DATA | No |
| `0x7dd2a8` | CShadows::Init | CShadows | WRITE | No |
| `0x7e5614` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7e5680` | CShinyTexts::Render | CShinyTexts | READ | No |
| `0x7dd594` | CShadows::Shutdown | CShadows | READ | No |
| `0x7e566c` | CShinyTexts::Render | CShinyTexts | READ | No |
