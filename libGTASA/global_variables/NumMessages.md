# Global `NumMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97468` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** pickups.h:187

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumMessages
// Address:  0xa97468
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  pickups.h:187


word NumMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da60` | — | — | DATA | No |
| `0x4e8790` | CPickups::RenderPickUpText | CPickups | READ | No |
| `0x4e88b8` | CPickups::RenderPickUpText | CPickups | READ | No |
| `0x4e88d0` | CPickups::RenderPickUpText | CPickups | WRITE | No |
| `0x67f480` | CPickups::Load | CPickups | WRITE | No |
| `0x4e78ac` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7938` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e798c` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7b98` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e7c6c` | CPickups::DoPickUpEffects | CPickups | WRITE | No |
| `0x4e7c4c` | CPickups::DoPickUpEffects | CPickups | READ | No |
| `0x4e4128` | CPickups::Init | CPickups | WRITE | No |
| `0x4e41b0` | CPickups::ReInit | CPickups | WRITE | No |
| `0x4e4220` | CPickups::ReInit | CPickups | WRITE | No |
