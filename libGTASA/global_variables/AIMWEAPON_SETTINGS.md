# Global `AIMWEAPON_SETTINGS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98554c` |
| **Type** | `float[4][7]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** Camera.cpp:1811

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f cd cc cc 3f 00 00 80 3f 8f c2 f5 bd 00 00 00 00 db 0f 49 3f f2 d3 c6 3f 00 00 60 40 33 33 33 3f 00 00 80 3f 0a d7 23 be cd cc 4c 3e ab 61 1c 3f ab 61 9c 3f 00 00 c0 40 33 33 33 3f 00 00 80 3f 0a d7 23 be cd cc cc 3e ab 61 1c 3f ab 61 9c 3f 00 00 20 40 33 33 33 3f 00 00 80 3f 8f c2 f5 bd 9a 99 19 3e db 0f 49 3f c4 4b 4b 3f`

### C-like Declaration

```c
// Global Variable: AIMWEAPON_SETTINGS
// Address:  0x98554c
// Type:     float[4][7]
// Size:     112 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1811

// Raw bytes (hex): 00 00 80 3f cd cc cc 3f 00 00 80 3f 8f c2 f5 bd 00 00 00 00 db 0f 49 3f f2 d3 c6 3f 00 00 60 40 33 33 33 3f 00 00 80 3f 0a d7 23 be cd cc 4c 3e ab 61 1c 3f ab 61 9c 3f 00 00 c0 40 33 33 33 3f 00 00 80 3f 0a d7 23 be cd cc cc 3e ab 61 1c 3f ab 61 9c 3f 00 00 20 40 33 33 33 3f 00 00 80 3f 8f c2 f5 bd 9a 99 19 3e db 0f 49 3f c4 4b 4b 3f

float[4][7] AIMWEAPON_SETTINGS = 0x0000803fcdcccc3f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c0d0` | — | — | DATA | No |
| `0x5a6614` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a6d70` | CCam::Process_AimWeapon | CCam | READ | No |
