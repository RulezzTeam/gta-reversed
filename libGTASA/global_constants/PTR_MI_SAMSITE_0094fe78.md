# Global `PTR_MI_SAMSITE_0094fe78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 62 98 00 00 00 00 00`

**Decoded Value:** `009862ac`

### C-like Declaration

```c
// Global Variable: PTR_MI_SAMSITE_0094fe78
// Address:  0x94fe78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 62 98 00 00 00 00 00
// Decoded value:   009862ac

pointer PTR_MI_SAMSITE_0094fe78 = 009862ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63baf8` | CObject::Init | CObject | READ | No |
| `0x6cb98c` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x6532e4` | MatchAllModelStrings | — | READ | No |
| `0x6cddd4` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x6cd358` | CPopulation::FindDummyDistForModel | CPopulation | READ | No |
| `0x6cd4dc` | CPopulation::ManageObject | CPopulation | READ | No |
| `0x63d458` | CObject::ProcessControlLogic | CObject | READ | No |
| `0x6cd7e0` | CPopulation::ManageDummy | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862ac` | — | — | — | DATA | No |
