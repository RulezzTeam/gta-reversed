# Global `LastBigMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20580` |
| **Type** | `GxtChar[8][128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** hud.cpp:213

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastBigMessage
// Address:  0xd20580
// Type:     GxtChar[8][128]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:213


GxtChar[8][128] LastBigMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9506d8` | — | — | DATA | No |
| `0x61c5d0` | CHud::SetBigMessage | CHud | DATA | No |
| `0x61c600` | CHud::SetBigMessage | CHud | DATA | No |
