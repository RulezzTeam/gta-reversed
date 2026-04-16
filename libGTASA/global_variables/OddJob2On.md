# Global `OddJob2On`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e60` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** hud.cpp:264

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OddJob2On
// Address:  0xd20e60
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:264


sword OddJob2On;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f970` | — | — | DATA | No |
| `0x61c0d8` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61f1e0` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f2fc` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61f2b8` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61f324` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61f210` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61c5e0` | CHud::SetBigMessage | CHud | WRITE | No |
