# Global `aPolyBunches`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdebe28` |
| **Type** | `CPolyBunch[360]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40320 bytes |

## Comments

**EOL Comment:** Shadows.h:188

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aPolyBunches
// Address:  0xdebe28
// Type:     CPolyBunch[360]
// Size:     40320 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:188


CPolyBunch[360] aPolyBunches;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff40` | — | — | DATA | No |
| `0x7dd3ec` | CShadows::Init | CShadows | DATA | No |
