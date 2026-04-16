# Global `PTR_gCollisionLookup_0094a160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 7c 96 00 00 00 00 00`

**Decoded Value:** `00967c4c`

### C-like Declaration

```c
// Global Variable: PTR_gCollisionLookup_0094a160
// Address:  0x94a160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 7c 96 00 00 00 00 00
// Decoded value:   00967c4c

pointer PTR_gCollisionLookup_0094a160 = 00967c4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56fc08` | CAECollisionAudioEntity::GetSurfaceHardnessVolumeOffset | CAECollisionAudioEntity | READ | No |
| `0x56fc50` | CAECollisionAudioEntity::ChooseCollisionSoundID | CAECollisionAudioEntity | READ | No |
| `0x56eb7c` | CAECollisionAudioEntity::PlayLoopingCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x56e3cc` | CAECollisionAudioEntity::PlayOneShotCollisionSound | CAECollisionAudioEntity | READ | No |
| `0x56e8c8` | CAECollisionAudioEntity::UpdateLoopingCollisionSound | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x967c4c` | — | — | — | DATA | No |
