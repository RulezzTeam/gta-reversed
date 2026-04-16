# Global `gCamColVars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985994` |
| **Type** | `SCamColVars[28]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 672 bytes |

## Comments

**EOL Comment:** Camera.cpp:16195

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 40 40 cd cc cc 3d 00 00 40 3f 0a d7 23 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 00 00 00 3f cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc 4c 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 00 00 00 3f cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc 4c 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 66 66 26 3f cd cc cc 3d cd cc cc 3d ...`

### C-like Declaration

```c
// Global Variable: gCamColVars
// Address:  0x985994
// Type:     SCamColVars[28]
// Size:     672 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:16195

// Raw bytes (hex): 00 00 80 3f 00 00 40 40 cd cc cc 3d 00 00 40 3f 0a d7 23 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 00 00 00 3f cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc 4c 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 00 00 00 3f cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc cc 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 00 00 40 40 cd cc 4c 3d 9a 99 99 3e cd cc 4c 3d cd cc 4c 3e 66 66 26 3f 66 66 26 3f cd cc cc 3d cd cc cc 3d ...

SCamColVars[28] gCamColVars = 0x0000803f00004040;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a8d0` | — | — | DATA | No |
| `0x5b16cc` | CCamera::SetColVarsAimWeapon | CCamera | DATA | No |
| `0x5a6fac` | CCam::Process_AimWeapon | CCam | DATA | No |
