# Global `ms_afRandTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2afc8` |
| **Type** | `float[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** ShotInfo.h:32

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_afRandTable
// Address:  0xe2afc8
// Type:     float[20]
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ShotInfo.h:32


float[20] ms_afRandTable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dcd8` | — | — | DATA | No |
| `0x800388` | CShotInfo::AddShot | CShotInfo | DATA | No |
| `0x8003b4` | CShotInfo::AddShot | CShotInfo | DATA | No |
| `0x8003dc` | CShotInfo::AddShot | CShotInfo | DATA | No |
| `0x800434` | CShotInfo::AddShot | CShotInfo | DATA | No |
| `0x800280` | CShotInfo::Initialise | CShotInfo | WRITE | No |
