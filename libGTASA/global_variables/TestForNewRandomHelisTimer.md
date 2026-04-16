# Global `TestForNewRandomHelisTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2fac` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Heli.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TestForNewRandomHelisTimer
// Address:  0xdb2fac
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Heli.h:45


dword TestForNewRandomHelisTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b450` | — | — | DATA | No |
| `0x7957ac` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x7957c4` | CHeli::UpdateHelis | CHeli | WRITE | No |
