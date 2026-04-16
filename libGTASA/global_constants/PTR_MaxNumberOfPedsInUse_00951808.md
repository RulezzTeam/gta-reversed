# Global `PTR_MaxNumberOfPedsInUse_00951808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951808` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 c4 98 00 00 00 00 00`

**Decoded Value:** `0098c464`

### C-like Declaration

```c
// Global Variable: PTR_MaxNumberOfPedsInUse_00951808
// Address:  0x951808
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 c4 98 00 00 00 00 00
// Decoded value:   0098c464

pointer PTR_MaxNumberOfPedsInUse_00951808 = 0098c464;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cc0e0` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb4e0` | CPopulation::Initialise | CPopulation | READ | No |
| `0x5d71d0` | CIniFile::LoadIniFile | CIniFile | READ | No |
| `0x6cdee8` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c464` | — | — | — | DATA | No |
