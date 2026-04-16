# Global `GcurSel`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d670` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** osw.cpp:222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GcurSel
// Address:  0xe3d670
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:222


sdword GcurSel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b850` | — | — | DATA | No |
| `0x80ab80` | GetVideoCardName | — | READ | No |
