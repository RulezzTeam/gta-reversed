# Global `gBeatTrackLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x96887c` |
| **Type** | `Int16[14]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments

**EOL Comment:** AECutsceneTrackManager.cpp:35

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b4 00 af 00 b2 00 b3 00 b2 00 af 00 af 00 af 00 af 00 b0 00 b8 00 b7 00 b6 00 b5 00`

### C-like Declaration

```c
// Global Variable: gBeatTrackLookup
// Address:  0x96887c
// Type:     Int16[14]
// Size:     28 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AECutsceneTrackManager.cpp:35

// Raw bytes (hex): b4 00 af 00 b2 00 b3 00 b2 00 af 00 af 00 af 00 af 00 b0 00 b8 00 b7 00 b6 00 b5 00

Int16[14] gBeatTrackLookup = 0xb400af00b200b300;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ef68` | — | — | DATA | No |
| `0x5700b0` | CAECutsceneTrackManager::PreloadBeatTrack | CAECutsceneTrackManager | DATA | No |
