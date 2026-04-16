# Global `apEntitiesToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1b88` |
| **Type** | `CEntity *[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** glass.h:96

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: apEntitiesToBeRendered
// Address:  0xde1b88
// Type:     CEntity *[32]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.h:96


CEntity *[32] apEntitiesToBeRendered;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f610` | — | — | DATA | No |
| `0x7d14ec` | CGlass::AskForObjectToBeRenderedInGlass | CGlass | DATA | No |
