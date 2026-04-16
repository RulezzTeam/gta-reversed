# Global `PTR_GetCutsceneTrackStatus_00947c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947c70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 00 57 00 00 00 00 00`

**Decoded Value:** `00570078`

### C-like Declaration

```c
// Global Variable: PTR_GetCutsceneTrackStatus_00947c70
// Address:  0x947c70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 00 57 00 00 00 00 00
// Decoded value:   00570078

pointer PTR_GetCutsceneTrackStatus_00947c70 = 00570078;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d784` | CAECutsceneTrackManager::GetCutsceneTrackStatus | CAECutsceneTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570078` | CAECutsceneTrackManager::GetCutsceneTrackStatus | — | — | DATA | No |
