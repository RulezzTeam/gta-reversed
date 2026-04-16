# Global `TimeOfFrenzyStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa812a4` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeOfFrenzyStart
// Address:  0xa812a4
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:42


dword TimeOfFrenzyStart;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8b0` | — | — | DATA | No |
| `0x4c99a8` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c8a8c` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8dac` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8ad4` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8fb8` | CDarkel::ResetOnPlayerDeath | CDarkel | WRITE | No |
| `0x4c9070` | CDarkel::FailKillFrenzy | CDarkel | WRITE | No |
| `0x4c8648` | CDarkel::Update | CDarkel | READ | No |
| `0x4c86b4` | CDarkel::Update | CDarkel | WRITE | No |
| `0x4c874c` | CDarkel::Update | CDarkel | WRITE | No |
