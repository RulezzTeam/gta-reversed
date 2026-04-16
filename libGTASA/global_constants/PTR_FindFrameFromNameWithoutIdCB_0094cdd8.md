# Global `PTR_FindFrameFromNameWithoutIdCB_0094cdd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cdd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 bd 55 00 00 00 00 00`

**Decoded Value:** `0055bd18`

### C-like Declaration

```c
// Global Variable: PTR_FindFrameFromNameWithoutIdCB_0094cdd8
// Address:  0x94cdd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 bd 55 00 00 00 00 00
// Decoded value:   0055bd18

pointer PTR_FindFrameFromNameWithoutIdCB_0094cdd8 = 0055bd18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bd58` | CClumpModelInfo::FindFrameFromNameWithoutIdCB | CClumpModelInfo | READ | No |
| `0x55beec` | CClumpModelInfo::SetFrameIds | CClumpModelInfo | READ | No |
| `0x55e408` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |
| `0x55e69c` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |
| `0x55e5b0` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55bd18` | CClumpModelInfo::FindFrameFromNameWithoutIdCB | — | — | DATA | No |
