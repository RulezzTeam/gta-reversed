# Global `Details`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc324` |
| **Type** | `CFontDetails` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** font.h:236

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Details
// Address:  0xdcc324
// Type:     CFontDetails
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.h:236


CFontDetails Details;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ff0` | — | — | DATA | No |
| `0x7cee20` | CFont::SetColor | CFont | WRITE | No |
| `0x7ce1ac` | CFont::ProcessCurrentString | CFont | READ | No |
| `0x7ce6e0` | CFont::ProcessCurrentString | CFont | WRITE | No |
| `0x7cdefc` | CFont::PrintString | CFont | READ | No |
| `0x7cd840` | CFont::RenderString | CFont | READ | No |
| `0x7cd874` | CFont::RenderString | CFont | READ | No |
| `0x7cd894` | CFont::RenderString | CFont | WRITE | No |
| `0x7cd9d8` | CFont::RenderString | CFont | WRITE | No |
| `0x7cdbe0` | CFont::RenderString | CFont | READ | No |
| `0x7cddd8` | CFont::RenderString | CFont | WRITE | No |
| `0x7cdc88` | CFont::RenderString | CFont | READ | No |
| `0x7cdcc8` | CFont::RenderString | CFont | WRITE | No |
| `0x7cd900` | CFont::RenderString | CFont | READ | No |
| `0x7cd920` | CFont::RenderString | CFont | WRITE | No |
| `0x7cdb68` | CFont::RenderString | CFont | WRITE | No |
