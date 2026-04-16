# Global `aArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc01c` |
| **Type** | `CPlaneTrail[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 768 bytes |

## Comments

**EOL Comment:** fluff.h:298

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aArray
// Address:  0xdcc01c
// Type:     CPlaneTrail[3]
// Size:     768 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fluff.h:298


CPlaneTrail[3] aArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d4f8` | — | — | DATA | No |
| `0x7ca210` | CPlaneTrails::Update | CPlaneTrails | PARAM | No |
| `0x7ca594` | CPlaneTrails::Render | CPlaneTrails | PARAM | No |
