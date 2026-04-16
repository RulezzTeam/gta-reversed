# Global `ms_bLoading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ae21` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:244

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bLoading
// Address:  0xd9ae21
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:244


bool ms_bLoading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da90` | — | — | DATA | No |
| `0x674b64` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674d54` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674e78` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674e28` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
