# Global `gHCM`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba98` |
| **Type** | `CHeliCamSettings[1]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 156 bytes |

## Comments

**EOL Comment:** Camera.cpp:17637

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gHCM
// Address:  0xcbba98
// Type:     CHeliCamSettings[1]
// Size:     156 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:17637


CHeliCamSettings[1] gHCM;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab98` | — | — | DATA | No |
| `0x5ac444` | CCam::Process_DW_HeliChaseCam | CCam | DATA | No |
| `0x5ac4d0` | CCam::Process_DW_HeliChaseCam | CCam | DATA | No |
| `0x5ac4e4` | CCam::Process_DW_HeliChaseCam | CCam | DATA | No |
| `0x5ac6b4` | CCam::Process_DW_HeliChaseCam | CCam | DATA | No |
