# Global `PTR_PlayTwinLoopSound_009439c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9439c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 74 58 00 00 00 00 00`

**Decoded Value:** `0058741c`

### C-like Declaration

```c
// Global Variable: PTR_PlayTwinLoopSound_009439c0
// Address:  0x9439c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 74 58 00 00 00 00 00
// Decoded value:   0058741c

pointer PTR_PlayTwinLoopSound_009439c0 = 0058741c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325224` | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x58741c` | CAETwinLoopSoundEntity::PlayTwinLoopSound | — | — | DATA | No |
