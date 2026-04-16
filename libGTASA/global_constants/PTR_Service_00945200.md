# Global `PTR_Service_00945200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945200` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 4f 57 00 00 00 00 00`

**Decoded Value:** `00574fc0`

### C-like Declaration

```c
// Global Variable: PTR_Service_00945200
// Address:  0x945200
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 4f 57 00 00 00 00 00
// Decoded value:   00574fc0

pointer PTR_Service_00945200 = 00574fc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3282a4` | CAEPedAudioEntity::Service | CAEPedAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x574fc0` | CAEPedAudioEntity::Service | — | — | DATA | No |
