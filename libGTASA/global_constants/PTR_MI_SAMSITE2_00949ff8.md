# Global `PTR_MI_SAMSITE2_00949ff8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949ff8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ae 62 98 00 00 00 00 00`

**Decoded Value:** `009862ae`

### C-like Declaration

```c
// Global Variable: PTR_MI_SAMSITE2_00949ff8
// Address:  0x949ff8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ae 62 98 00 00 00 00 00
// Decoded value:   009862ae

pointer PTR_MI_SAMSITE2_00949ff8 = 009862ae;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63bb28` | CObject::Init | CObject | READ | No |
| `0x6cb990` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x6532f8` | MatchAllModelStrings | — | READ | No |
| `0x6cddd8` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x6cd378` | CPopulation::FindDummyDistForModel | CPopulation | READ | No |
| `0x6cd544` | CPopulation::ManageObject | CPopulation | READ | No |
| `0x6cd518` | CPopulation::ManageObject | CPopulation | READ | No |
| `0x63d46c` | CObject::ProcessControlLogic | CObject | READ | No |
| `0x6cd81c` | CPopulation::ManageDummy | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862ae` | — | — | — | DATA | No |
