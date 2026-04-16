# Global `BannerWindTabel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985d18` |
| **Type** | `float[32]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** Entity.cpp:91

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 9a 99 99 3e 9a 99 19 3f 9a 99 59 3f a4 70 7d 3f ec 51 78 3f 66 66 26 3f 9a 99 19 3e cd cc cc bd 00 00 00 00 33 33 b3 3e 85 eb 11 3f cd cc 0c 3f 33 33 b3 3e 66 66 e6 3e 1f 85 2b 3f 48 e1 3a 3f 66 66 e6 3e 00 00 80 3e 33 33 b3 3e 33 33 b3 3e ae 47 e1 3d b8 1e 05 3e 3d 0a 57 3e 29 5c 8f 3e 29 5c 8f 3e ae 47 61 3e cd cc cc 3d 00 00 00 00 cd cc cc bd 7b 14 2e be 8f c2 f5 bd`

### C-like Declaration

```c
// Global Variable: BannerWindTabel
// Address:  0x985d18
// Type:     float[32]
// Size:     128 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Entity.cpp:91

// Raw bytes (hex): 00 00 00 00 9a 99 99 3e 9a 99 19 3f 9a 99 59 3f a4 70 7d 3f ec 51 78 3f 66 66 26 3f 9a 99 19 3e cd cc cc bd 00 00 00 00 33 33 b3 3e 85 eb 11 3f cd cc 0c 3f 33 33 b3 3e 66 66 e6 3e 1f 85 2b 3f 48 e1 3a 3f 66 66 e6 3e 00 00 80 3e 33 33 b3 3e 33 33 b3 3e ae 47 e1 3d b8 1e 05 3e 3d 0a 57 3e 29 5c 8f 3e 29 5c 8f 3e ae 47 61 3e cd cc cc 3d 00 00 00 00 cd cc cc bd 7b 14 2e be 8f c2 f5 bd

float[32] BannerWindTabel = 0x000000009a99993e;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94baf8` | — | — | DATA | No |
| `0x5cde40` | CEntity::ModifyMatrixForBannerInWind | CEntity | DATA | No |
| `0x5cde54` | CEntity::ModifyMatrixForBannerInWind | CEntity | DATA | No |
