# Global `OddJob2Timer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20e62` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** hud.cpp:265

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OddJob2Timer
// Address:  0xd20e62
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.cpp:265


sword OddJob2Timer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b930` | — | — | DATA | No |
| `0x61c0e4` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61f290` | CHud::DrawOddJobMessage | CHud | READ | No |
| `0x61f2ac` | CHud::DrawOddJobMessage | CHud | WRITE | No |
| `0x61f328` | CHud::DrawOddJobMessage | CHud | WRITE | No |
