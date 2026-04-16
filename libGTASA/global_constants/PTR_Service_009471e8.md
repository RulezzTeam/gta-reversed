# Global `PTR_Service_009471e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9471e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 f9 56 00 00 00 00 00`

**Decoded Value:** `0056f9c8`

### C-like Declaration

```c
// Global Variable: PTR_Service_009471e8
// Address:  0x9471e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 f9 56 00 00 00 00 00
// Decoded value:   0056f9c8

pointer PTR_Service_009471e8 = 0056f9c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c274` | CAECollisionAudioEntity::Service | CAECollisionAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56f9c8` | CAECollisionAudioEntity::Service | — | — | DATA | No |
