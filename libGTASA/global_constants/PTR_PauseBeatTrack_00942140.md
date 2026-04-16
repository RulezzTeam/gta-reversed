# Global `PTR_PauseBeatTrack_00942140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 ba 59 00 00 00 00 00`

**Decoded Value:** `0059ba04`

### C-like Declaration

```c
// Global Variable: PTR_PauseBeatTrack_00942140
// Address:  0x942140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 ba 59 00 00 00 00 00
// Decoded value:   0059ba04

pointer PTR_PauseBeatTrack_00942140 = 0059ba04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322124` | CAudioEngine::PauseBeatTrack | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba04` | CAudioEngine::PauseBeatTrack | — | — | DATA | No |
