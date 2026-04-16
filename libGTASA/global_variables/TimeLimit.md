# Global `TimeLimit`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8129c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimeLimit
// Address:  0xa8129c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:40


sdword TimeLimit;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9510d8` | — | — | DATA | No |
| `0x4c9984` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c8b78` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8db0` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8640` | CDarkel::Update | CDarkel | READ | No |
