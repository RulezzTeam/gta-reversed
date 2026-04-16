# Global `aRefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3d20` |
| **Type** | `CReference[3000]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 48000 bytes |

## Comments

**EOL Comment:** references.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aRefs
// Address:  0xcc3d20
// Type:     CReference[3000]
// Size:     48000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  references.h:45


CReference[3000] aRefs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950068` | — | — | DATA | No |
| `0x5f3b18` | CReferences::Init | CReferences | DATA | No |
| `0x5f3b20` | CReferences::Init | CReferences | WRITE | No |
