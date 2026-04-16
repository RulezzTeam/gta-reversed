# Global `PreviousTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa812a0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** darkel.h:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PreviousTime
// Address:  0xa812a0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:41


sdword PreviousTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b5c0` | — | — | DATA | No |
| `0x4c99ac` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c8784` | CDarkel::Update | CDarkel | READ | No |
| `0x4c87bc` | CDarkel::Update | CDarkel | WRITE | No |
