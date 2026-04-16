# Global `ms_weaponPedsForPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28990` |
| **Type** | `CLinkList<CPed_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 104 bytes |

## Comments

**EOL Comment:** VisibilityPlugins.h:216

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_weaponPedsForPC
// Address:  0xe28990
// Type:     CLinkList<CPed_*>
// Size:     104 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VisibilityPlugins.h:216


CLinkList<CPed_*> ms_weaponPedsForPC;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a08` | — | — | DATA | No |
| `0x7f98f0` | CVisibilityPlugins::Initialise | CVisibilityPlugins | DATA | No |
| `0x69d518` | CPed::Render | CPed | DATA | No |
