# Global `vecWheelCamBoatOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb88c` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:6740

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: vecWheelCamBoatOffset
// Address:  0xcbb88c
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:6740


CVector vecWheelCamBoatOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a98` | — | — | DATA | No |
| `0x5a76bc` | CCam::Process_WheelCam | CCam | READ | No |
| `0x334a50` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
