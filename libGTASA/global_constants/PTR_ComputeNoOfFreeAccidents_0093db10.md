# Global `PTR_ComputeNoOfFreeAccidents_0093db10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93db10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 ec 59 00 00 00 00 00`

**Decoded Value:** `0059ec80`

### C-like Declaration

```c
// Global Variable: PTR_ComputeNoOfFreeAccidents_0093db10
// Address:  0x93db10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 ec 59 00 00 00 00 00
// Decoded value:   0059ec80

pointer PTR_ComputeNoOfFreeAccidents_0093db10 = 0059ec80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3194c4` | CAccidentManager::ComputeNoOfFreeAccidents | CAccidentManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ec80` | CAccidentManager::ComputeNoOfFreeAccidents | — | — | DATA | No |
