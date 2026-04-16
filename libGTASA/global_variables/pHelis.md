# Global `pHelis`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2e68` |
| **Type** | `CHeli *[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Heli.h:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pHelis
// Address:  0xdb2e68
// Type:     CHeli *[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Heli.h:42


CHeli *[2] pHelis;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dae0` | — | — | DATA | No |
| `0x7966f8` | CHeli::TestSniperCollision | CHeli | READ | No |
| `0x796760` | CHeli::TestSniperCollision | CHeli | READ | No |
| `0x7967a8` | CHeli::TestSniperCollision | CHeli | READ | No |
| `0x7955ec` | CHeli::InitHelis | CHeli | WRITE | No |
| `0x795640` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x795704` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x7957dc` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x795804` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x795830` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x795884` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x7958a4` | CHeli::UpdateHelis | CHeli | WRITE | No |
| `0x795950` | CHeli::UpdateHelis | CHeli | READ | No |
| `0x7957f8` | CHeli::UpdateHelis | CHeli | WRITE | No |
| `0x7957fc` | CHeli::UpdateHelis | CHeli | PARAM | No |
