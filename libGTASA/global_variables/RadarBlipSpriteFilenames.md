# Global `RadarBlipSpriteFilenames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9898a0` |
| **Type** | `sFilename[64]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** Radar.cpp:117

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `fd 6f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 40 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 88 dc 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 4d 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 59 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 67 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 75 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 83 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 92 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 a1 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 b2 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 c2 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 d5 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 e9 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 f7 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: RadarBlipSpriteFilenames
// Address:  0x9898a0
// Type:     sFilename[64]
// Size:     1024 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Radar.cpp:117

// Raw bytes (hex): fd 6f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 40 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 88 dc 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 4d 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 59 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 67 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 75 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 83 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 92 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 a1 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 b2 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 c2 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 d5 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 e9 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 f7 47 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 ...

sFilename[64] RadarBlipSpriteFilenames = 0xfd6f850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1b8` | — | — | DATA | No |
| `0x6234bc` | CRadar::LoadTextures | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x856ffd` | — | — | — | DATA | No |
