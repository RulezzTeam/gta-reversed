# Global `bNeedHeadShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f41` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** darkel.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bNeedHeadShot
// Address:  0xa81f41
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:49


bool bNeedHeadShot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950cb0` | — | — | DATA | No |
| `0x4c9974` | CDarkel::StartFrenzy | CDarkel | WRITE | No |
| `0x4c92cc` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
