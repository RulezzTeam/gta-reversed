# Global `BigMessageX`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e20` |
| **Type** | `float[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** hud.cpp:257

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BigMessageX
// Address:  0xd20e20
// Type:     float[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:257


float[8] BigMessageX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7a0` | — | — | DATA | No |
| `0x61e854` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e8a8` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e8e8` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
