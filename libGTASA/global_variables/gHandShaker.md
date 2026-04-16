# Global `gHandShaker`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba4f8` |
| **Type** | `CHandShaker[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 960 bytes |

## Comments

**EOL Comment:** Camera.cpp:155

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gHandShaker
// Address:  0xcba4f8
// Type:     CHandShaker[6]
// Size:     960 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:155


CHandShaker[6] gHandShaker;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f68` | — | — | DATA | No |
| `0x5b2688` | CIdleCam::FinaliseIdleCamera | CIdleCam | PARAM | No |
| `0x5c08e8` | CCam::Finalise_DW_CineyCams | CCam | PARAM | No |
| `0x5ad574` | CCam::Process_DW_BirdyCam | CCam | WRITE | No |
| `0x33498c` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
| `0x5ace0c` | CCam::Process_DW_CamManCam | CCam | WRITE | No |
| `0x5ac36c` | CCam::Process_DW_HeliChaseCam | CCam | WRITE | No |
