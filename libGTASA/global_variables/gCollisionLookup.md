# Global `gCollisionLookup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x967c4c` |
| **Type** | `int[195][4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 3120 bytes |

## Comments

**EOL Comment:** CollisionLookup.h:15

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: gCollisionLookup
// Address:  0x967c4c
// Type:     int[195][4]
// Size:     3120 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CollisionLookup.h:15

// Raw bytes (hex): 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 22 00 00 00 22 00 00 00 46 00 00 00 64 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 1f 00 00 00 1f 00 00 00 00 00 00 00 14 00 00 00 ...

int[195][4] gCollisionLookup = 0x2200000022000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a160` | — | — | DATA | No |
| `0x56fc60` | CAECollisionAudioEntity::ChooseCollisionSoundID | CAECollisionAudioEntity | DATA | No |
| `0x56fc84` | CAECollisionAudioEntity::ChooseCollisionSoundID | CAECollisionAudioEntity | DATA | No |
| `0x56e50c` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | DATA | No |
| `0x56e534` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | DATA | No |
