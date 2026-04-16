# Global `MaxNumberOfPedsInUse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c464` |
| **Type** | `Int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.h:157

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `19 00 00 00`

**Decoded Value:** `0x19`

### C-like Declaration

```c
// Global Variable: MaxNumberOfPedsInUse
// Address:  0x98c464
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Population.h:157

// Raw bytes (hex): 19 00 00 00
// Decoded value:   0x19

sdword MaxNumberOfPedsInUse = 0x19;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951808` | — | — | DATA | No |
| `0x6cc0f4` | CPopulation::AddToPopulation | CPopulation | WRITE | No |
| `0x6cb4e8` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x5d71ec` | CIniFile::LoadIniFile | CIniFile | WRITE | No |
| `0x6cdeec` | CPopulation::FindNumberOfPedsWeCanPlaceOnBenches | CPopulation | READ | No |
