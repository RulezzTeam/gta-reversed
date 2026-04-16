# Global `aArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc7f18` |
| **Type** | `CEscalator[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16640 bytes |

## Comments

**EOL Comment:** fluff.h:392

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aArray
// Address:  0xdc7f18
// Type:     CEscalator[32]
// Size:     16640 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fluff.h:392


CEscalator[32] aArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6b0` | — | — | DATA | No |
| `0x7ca154` | CMovingThings::Update | CMovingThings | PARAM | No |
| `0x7ca4b4` | CEscalators::Update | CEscalators | PARAM | No |
