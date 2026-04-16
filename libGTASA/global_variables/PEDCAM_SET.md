# Global `PEDCAM_SET`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9855dc` |
| **Type** | `CamFollowPedData[3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 180 bytes |

## Comments

**EOL Comment:** Camera.cpp:2550

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 19 3f 00 00 00 40 9a 99 19 3e 00 00 00 40 00 00 80 40 cd cc 4c 3f cd cc cc 3d 00 00 00 3f cd cc 4c 3f cd cc cc 3d cd cc cc 3d 0a d7 a3 3c 00 00 80 3f db 0f 49 3f 4e e4 bd 3f 9a 99 19 3f 00 00 00 40 9a 99 19 3e 00 00 00 40 00 00 40 40 66 66 66 3f cd cc cc 3d 00 00 80 3f cd cc 4c 3f cd cc cc 3d 9a 99 99 3e cd cc 4c 3d 00 00 80 3f db 0f 49 3f db 0f 49 3f 9a 99 19 3f 00 00 00 40 9a 99 19 3e 00 00 00 40 00 00 80 40 cd cc 4c 3f cd cc cc 3d 00 00 00 3f cd cc 4c 3f cd cc cc 3d cd cc cc 3d 0a d7 a3 3c 00 00 80 3f db 0f 49 3f 4e e4 bd 3f`

### C-like Declaration

```c
// Global Variable: PEDCAM_SET
// Address:  0x9855dc
// Type:     CamFollowPedData[3]
// Size:     180 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:2550

// Raw bytes (hex): 9a 99 19 3f 00 00 00 40 9a 99 19 3e 00 00 00 40 00 00 80 40 cd cc 4c 3f cd cc cc 3d 00 00 00 3f cd cc 4c 3f cd cc cc 3d cd cc cc 3d 0a d7 a3 3c 00 00 80 3f db 0f 49 3f 4e e4 bd 3f 9a 99 19 3f 00 00 00 40 9a 99 19 3e 00 00 00 40 00 00 40 40 66 66 66 3f cd cc cc 3d 00 00 80 3f cd cc 4c 3f cd cc cc 3d 9a 99 99 3e cd cc 4c 3d 00 00 80 3f db 0f 49 3f db 0f 49 3f 9a 99 19 3f 00 00 00 40 9a 99 19 3e 00 00 00 40 00 00 80 40 cd cc 4c 3f cd cc cc 3d 00 00 00 3f cd cc 4c 3f cd cc cc 3d cd cc cc 3d 0a d7 a3 3c 00 00 80 3f db 0f 49 3f 4e e4 bd 3f

CamFollowPedData[3] PEDCAM_SET = 0x9a99193f00000040;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1e0` | — | — | DATA | No |
| `0x5a2528` | CCam::Process_FollowPed_SA | CCam | DATA | No |
| `0x5a256c` | CCam::Process_FollowPed_SA | CCam | DATA | No |
