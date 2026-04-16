# Global `CARCAM_SET`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985698` |
| **Type** | `CamFollowPedData[7]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 420 bytes |

## Comments

**EOL Comment:** Camera.cpp:4091

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 a6 3f 00 00 80 3f cd cc cc 3e 00 00 20 41 00 00 70 41 00 00 00 3f 00 00 80 3f 00 00 80 3f 9a 99 59 3f cd cc 4c 3e 9a 99 99 3d cd cc 4c 3d cd cc 4c 3f db 0f 49 3f f2 d3 c6 3f cd cc 8c 3f 00 00 80 3f cd cc cc 3d 00 00 20 41 00 00 30 41 00 00 00 3f 00 00 80 3f 00 00 80 3f 9a 99 59 3f cd cc 4c 3e 9a 99 99 3d cd cc 4c 3d 00 00 40 3f db 0f 49 3f f2 d3 c6 3f cd cc 8c 3f 00 00 80 3f cd cc 4c 3e 00 00 20 41 00 00 70 41 cd cc 4c 3d cd cc 4c 3d 00 00 00 00 66 66 66 3f cd cc 4c 3d 0a d7 23 3c cd cc 4c 3d 00 00 80 3f c3 b8 32 3e ab 61 9c 3f cd cc 8c 3f 00 00 60 40 cd cc 4c 3e 00 00 20 41 00 00 c8 41 00 00 00 3f 00 00 80 3f 00 00 80 3f 00 00 40 3f cd cc cc 3d 0a d7 a3 3b cd cc 4c 3e 00 00 80 3f f2 d3 c6 3f f2 d3 c6 3f 66 66 a6 3f 00 00 80 3f cd cc cc 3e 00 00 20 41 ...`

### C-like Declaration

```c
// Global Variable: CARCAM_SET
// Address:  0x985698
// Type:     CamFollowPedData[7]
// Size:     420 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:4091

// Raw bytes (hex): 66 66 a6 3f 00 00 80 3f cd cc cc 3e 00 00 20 41 00 00 70 41 00 00 00 3f 00 00 80 3f 00 00 80 3f 9a 99 59 3f cd cc 4c 3e 9a 99 99 3d cd cc 4c 3d cd cc 4c 3f db 0f 49 3f f2 d3 c6 3f cd cc 8c 3f 00 00 80 3f cd cc cc 3d 00 00 20 41 00 00 30 41 00 00 00 3f 00 00 80 3f 00 00 80 3f 9a 99 59 3f cd cc 4c 3e 9a 99 99 3d cd cc 4c 3d 00 00 40 3f db 0f 49 3f f2 d3 c6 3f cd cc 8c 3f 00 00 80 3f cd cc 4c 3e 00 00 20 41 00 00 70 41 cd cc 4c 3d cd cc 4c 3d 00 00 00 00 66 66 66 3f cd cc 4c 3d 0a d7 23 3c cd cc 4c 3d 00 00 80 3f c3 b8 32 3e ab 61 9c 3f cd cc 8c 3f 00 00 60 40 cd cc 4c 3e 00 00 20 41 00 00 c8 41 00 00 00 3f 00 00 80 3f 00 00 80 3f 00 00 40 3f cd cc cc 3d 0a d7 a3 3b cd cc 4c 3e 00 00 80 3f f2 d3 c6 3f f2 d3 c6 3f 66 66 a6 3f 00 00 80 3f cd cc cc 3e 00 00 20 41 ...

CamFollowPedData[7] CARCAM_SET = 0x6666a63f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b428` | — | — | DATA | No |
| `0x5a9818` | CCam::Process_Cam_TwoPlayer_InCarAndShooting | CCam | READ | No |
| `0x59fde0` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
