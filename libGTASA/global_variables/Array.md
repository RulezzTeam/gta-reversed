# Global `Array`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217fc` |
| **Type** | `CWindModifier[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 320 bytes |

## Comments

**EOL Comment:** windmodifiers.h:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Array
// Address:  0xe217fc
// Type:     CWindModifier[16]
// Size:     320 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  windmodifiers.h:35


CWindModifier[16] Array;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6a0` | — | — | DATA | No |
| `0x7f30ec` | CWindModifiers::FindWindModifier | CWindModifiers | READ | No |
| `0x7f3038` | CWindModifiers::RegisterOne | CWindModifiers | DATA | No |
