# Global `PTR_IsLoadingTuneActive_009400e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9400e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 10 57 00 00 00 00 00`

**Decoded Value:** `00571060`

### C-like Declaration

```c
// Global Variable: PTR_IsLoadingTuneActive_009400e0
// Address:  0x9400e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 10 57 00 00 00 00 00
// Decoded value:   00571060

pointer PTR_IsLoadingTuneActive_009400e0 = 00571060;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e064` | CAEFrontendAudioEntity::IsLoadingTuneActive | CAEFrontendAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x571060` | CAEFrontendAudioEntity::IsLoadingTuneActive | — | — | DATA | No |
