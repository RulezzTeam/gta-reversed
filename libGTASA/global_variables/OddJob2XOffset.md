# Global `OddJob2XOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e64` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.cpp:266

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OddJob2XOffset
// Address:  0xd20e64
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:266


float OddJob2XOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fee8` | — | — | DATA | No |
| `0x61c0f0` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61f2dc` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f2f4` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61f230` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f254` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61f214` | CHud::DrawOddJobMessage | CHud | WRITE | No |
