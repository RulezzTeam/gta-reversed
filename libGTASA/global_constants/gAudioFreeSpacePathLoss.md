# Global `gAudioFreeSpacePathLoss`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84869c` |
| **Type** | `float[1280]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5120 bytes |

## Comments

**EOL Comment:** AEAudioEnvironment.cpp:323

**Plate Comment:** gAudioFreeSpacePathLoss

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 5c 8f c2 be 5c 8f 42 bf d7 a3 90 bf 52 b8 be bf 7b 14 ee bf a4 70 0d c0 0a d7 23 c0 71 3d 3a c0 00 00 50 c0 b8 1e 65 c0 71 3d 7a c0 14 ae 87 c0 85 eb 91 c0 f6 28 9c c0 ...`

### C-like Declaration

```c
// Global Variable: gAudioFreeSpacePathLoss
// Address:  0x84869c
// Type:     float[1280]
// Size:     5120 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEAudioEnvironment.cpp:323

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 5c 8f c2 be 5c 8f 42 bf d7 a3 90 bf 52 b8 be bf 7b 14 ee bf a4 70 0d c0 0a d7 23 c0 71 3d 3a c0 00 00 50 c0 b8 1e 65 c0 71 3d 7a c0 14 ae 87 c0 85 eb 91 c0 f6 28 9c c0 ...

float[1280] gAudioFreeSpacePathLoss = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56c4fc` | CAEAudioEnvironment::GetDistanceAttenuation | CAEAudioEnvironment | DATA | No |
