# Global `PTR_Service_0093f618`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f618` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 fd 56 00 00 00 00 00`

**Decoded Value:** `0056fd30`

### C-like Declaration

```c
// Global Variable: PTR_Service_0093f618
// Address:  0x93f618
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 fd 56 00 00 00 00 00
// Decoded value:   0056fd30

pointer PTR_Service_0093f618 = 0056fd30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cad4` | CAECutsceneTrackManager::Service | CAECutsceneTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56fd30` | CAECutsceneTrackManager::Service | — | — | DATA | No |
