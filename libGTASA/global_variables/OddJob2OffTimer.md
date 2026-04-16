# Global `OddJob2OffTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e68` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.cpp:267

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OddJob2OffTimer
// Address:  0xd20e68
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:267


float OddJob2OffTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e7d8` | — | — | DATA | No |
| `0x61c0fc` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61f188` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f1c4` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61f308` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61c5dc` | CHud::SetBigMessage | CHud | WRITE | No |
