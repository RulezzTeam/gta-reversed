# Global `alExtList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8260cc` |
| **Type** | `ALchar[358]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 358 bytes |

## Comments

**EOL Comment:** ALc.c:648

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 4c 5f 45 58 54 5f 41 4c 41 57 20 41 4c 5f 45 58 54 5f 44 4f 55 42 4c 45 20 41 4c 5f 45 58 54 5f 45 58 50 4f 4e 45 4e 54 5f 44 49 53 54 41 4e 43 45 20 41 4c 5f 45 58 54 5f 46 4c 4f 41 54 33 32 20 41 4c 5f 45 58 54 5f 49 4d 41 34 20 41 4c 5f 45 58 54 5f 4c 49 4e 45 41 52 5f 44 49 53 54 41 4e 43 45 20 41 4c 5f 45 58 54 5f 4d 43 46 4f 52 4d 41 54 53 20 41 4c 5f 45 58 54 5f 4d 55 4c 41 57 20 41 4c 5f 45 58 54 5f 4d 55 4c 41 57 5f 4d 43 46 4f 52 4d 41 54 53 20 41 4c 5f 45 58 54 5f 4f 46 46 53 45 54 20 41 4c 5f 45 58 54 5f 73 6f 75 72 63 65 5f 64 69 73 74 61 6e 63 65 5f 6d 6f 64 65 6c 20 41 4c 5f 4c 4f 4b 49 5f 71 75 61 64 72 69 70 68 6f 6e 69 63 20 41 4c 5f 53 4f 46 54 5f 62 75 66 66 65 72 5f 73 61 6d 70 6c 65 73 20 41 4c 5f 53 4f 46 54 5f 62 75 66 66 65 72 5f ...`

**Decoded Value:** `AL_EXT_ALAW AL_EXT_DOUBLE AL_EXT_EXPONENT_DISTANCE AL_EXT_FLOAT32 AL_EXT_IMA4 AL_EXT_LINEAR_DISTANCE AL_EXT_MCFORMATS AL_EXT_MULAW AL_EXT_MULAW_MCFORMATS AL_EXT_OFFSET AL_EXT_source_distance_model ...`

### C-like Declaration

```c
// Global Variable: alExtList
// Address:  0x8260cc
// Type:     ALchar[358]
// Size:     358 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  ALc.c:648

// Raw bytes (hex): 41 4c 5f 45 58 54 5f 41 4c 41 57 20 41 4c 5f 45 58 54 5f 44 4f 55 42 4c 45 20 41 4c 5f 45 58 54 5f 45 58 50 4f 4e 45 4e 54 5f 44 49 53 54 41 4e 43 45 20 41 4c 5f 45 58 54 5f 46 4c 4f 41 54 33 32 20 41 4c 5f 45 58 54 5f 49 4d 41 34 20 41 4c 5f 45 58 54 5f 4c 49 4e 45 41 52 5f 44 49 53 54 41 4e 43 45 20 41 4c 5f 45 58 54 5f 4d 43 46 4f 52 4d 41 54 53 20 41 4c 5f 45 58 54 5f 4d 55 4c 41 57 20 41 4c 5f 45 58 54 5f 4d 55 4c 41 57 5f 4d 43 46 4f 52 4d 41 54 53 20 41 4c 5f 45 58 54 5f 4f 46 46 53 45 54 20 41 4c 5f 45 58 54 5f 73 6f 75 72 63 65 5f 64 69 73 74 61 6e 63 65 5f 6d 6f 64 65 6c 20 41 4c 5f 4c 4f 4b 49 5f 71 75 61 64 72 69 70 68 6f 6e 69 63 20 41 4c 5f 53 4f 46 54 5f 62 75 66 66 65 72 5f 73 61 6d 70 6c 65 73 20 41 4c 5f 53 4f 46 54 5f 62 75 66 66 65 72 5f ...
// Decoded value:   AL_EXT_ALAW AL_EXT_DOUBLE AL_EXT_EXPONENT_DISTANCE AL_EXT_FLOAT32 AL_EXT_IMA4 AL_EXT_LINEAR_DISTANCE AL_EXT_MCFORMATS AL_EXT_MULAW AL_EXT_MULAW_MCFORMATS AL_EXT_OFFSET AL_EXT_source_distance_model AL_

const char* alExtList = "AL_EXT_ALAW AL_EXT_DOUBLE AL_EXT_EXPONENT_DISTANCE AL_EXT_FLOAT32 AL_EXT_IMA4 AL_EXT_LINEAR_DISTANCE AL_EXT_MCFORMATS AL_EXT_MULAW AL_EXT_MULAW_MCFORMATS AL_EXT_OFFSET AL_EXT_source_distance_model AL_...";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fc8c4` | alcCreateContext | — | DATA | No |
