# Global `PTR_GetMissionAudioLoadingStatus_0093ef18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ef18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 13 58 00 00 00 00 00`

**Decoded Value:** `00581324`

### C-like Declaration

```c
// Global Variable: PTR_GetMissionAudioLoadingStatus_0093ef18
// Address:  0x93ef18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 13 58 00 00 00 00 00
// Decoded value:   00581324

pointer PTR_GetMissionAudioLoadingStatus_0093ef18 = 00581324;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bcd4` | CAEScriptAudioEntity::GetMissionAudioLoadingStatus | CAEScriptAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x581324` | CAEScriptAudioEntity::GetMissionAudioLoadingStatus | — | — | DATA | No |
