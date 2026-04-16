# Global `RegisteredKills`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa812c0` |
| **Type** | `Int16[800][2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3200 bytes |

## Comments

**EOL Comment:** darkel.h:47

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RegisteredKills
// Address:  0xa812c0
// Type:     Int16[800][2]
// Size:     3200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  darkel.h:47


Int16[800][2] RegisteredKills;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f580` | — | — | DATA | No |
| `0x4c9c08` | CDarkel::ResetModelsKilledByPlayer | CDarkel | DATA | No |
| `0x4c9c4c` | CDarkel::FindTotalPedsKilledByPlayer | CDarkel | DATA | No |
