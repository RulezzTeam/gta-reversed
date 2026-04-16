# Global `BigMessageAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e40` |
| **Type** | `float[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** hud.cpp:258

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BigMessageAlpha
// Address:  0xd20e40
// Type:     float[8]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:258


float[8] BigMessageAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951578` | — | — | DATA | No |
| `0x61e800` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e818` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e880` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e8b0` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e8bc` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e968` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e9bc` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e98c` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e9b0` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61e904` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
