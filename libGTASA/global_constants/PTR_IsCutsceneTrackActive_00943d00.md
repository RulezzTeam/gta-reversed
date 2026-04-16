# Global `PTR_IsCutsceneTrackActive_00943d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943d00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 00 57 00 00 00 00 00`

**Decoded Value:** `00570068`

### C-like Declaration

```c
// Global Variable: PTR_IsCutsceneTrackActive_00943d00
// Address:  0x943d00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 00 57 00 00 00 00 00
// Decoded value:   00570068

pointer PTR_IsCutsceneTrackActive_00943d00 = 00570068;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3258a4` | CAECutsceneTrackManager::IsCutsceneTrackActive | CAECutsceneTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570068` | CAECutsceneTrackManager::IsCutsceneTrackActive | — | — | DATA | No |
