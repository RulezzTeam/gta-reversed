# Global `PTR_~CCutsceneObject_00930f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x930f10` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d0 0b 65 00 00 00 00 00`

**Decoded Value:** `00650bd0`

### C-like Declaration

```c
// Global Variable: PTR_~CCutsceneObject_00930f10
// Address:  0x930f10
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d0 0b 65 00 00 00 00 00
// Decoded value:   00650bd0

undefined * PTR_~CCutsceneObject_00930f10 = 00650bd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x650b60` | CCutsceneObject::CCutsceneObject | CCutsceneObject | DATA | No |
| `0x650c00` | CCutsceneObject::~CCutsceneObject | CCutsceneObject | DATA | No |
| `0x650bdc` | CCutsceneObject::~CCutsceneObject | CCutsceneObject | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x650bd0` | CCutsceneObject::~CCutsceneObject | — | — | DATA | No |
