# Global `PTR_anytimeMissionScript_0094d3a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d3a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0e b3 d9 00 00 00 00 00`

**Decoded Value:** `00d9b30e`

### C-like Declaration

```c
// Global Variable: PTR_anytimeMissionScript_0094d3a8
// Address:  0x94d3a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0e b3 d9 00 00 00 00 00
// Decoded value:   00d9b30e

pointer PTR_anytimeMissionScript_0094d3a8 = 00d9b30e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67ef30` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67ef40` | CTheScripts::Load | CTheScripts | READ | No |
| `0x76e3f0` | CText::LoadMissionText | CText | READ | No |
| `0x6d40dc` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | READ | No |
| `0x6d4104` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9b30e` | — | — | — | DATA | No |
