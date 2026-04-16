# Global `pStartMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa812b8` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** darkel.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pStartMessage
// Address:  0xa812b8
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:46


GxtChar * pStartMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950b20` | — | — | DATA | No |
| `0x4c990c` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c9938` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c8b3c` | CDarkel::DrawMessages | CDarkel | READ | No |
