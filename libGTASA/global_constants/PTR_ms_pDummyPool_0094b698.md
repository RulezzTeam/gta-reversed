# Global `PTR_ms_pDummyPool_0094b698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3bd8`

### C-like Declaration

```c
// Global Variable: PTR_ms_pDummyPool_0094b698
// Address:  0x94b698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 3b cc 00 00 00 00 00
// Decoded value:   00cc3bd8

pointer PTR_ms_pDummyPool_0094b698 = 00cc3bd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb874` | CPopulation::ManagePopulation | CPopulation | READ | No |
| `0x43bbf4` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bf64` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43b380` | CIplStore::RemoveIpl | CIplStore | READ | No |
| `0x43b798` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43baa0` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x5ca4c8` | CDummy::~CDummy | CDummy | READ | No |
| `0x5ca560` | CDummy::operator_new | CDummy | READ | No |
| `0x5ca518` | CDummy::operator_delete | CDummy | READ | No |
| `0x5ca5e8` | IsDummyPointerValid | — | READ | No |
| `0x5ca62c` | IsDummyPointerValid_NotInWorld | — | READ | No |
| `0x5f1fbc` | CPools::ShutDown | CPools | READ | No |
| `0x5f183c` | CPools::Initialise | CPools | READ | No |
| `0x497aec` | CStreaming::RemoveBuildingsNotInArea | CStreaming | READ | No |
| `0x497ba8` | CStreaming::RequestAllModels | CStreaming | READ | No |
| `0x60fff8` | CWorld::RepositionCertainDynamicObjects | CWorld | READ | No |
| `0x5d6be8` | CGame::ProcessTidyUpMemory | CGame | READ | No |
| `0x5d6098` | CGame::TidyUpMemory | CGame | READ | No |
| `0x67db4c` | CTheScripts::Save | CTheScripts | READ | No |
| `0x6cdda4` | CPopulation::ManageAllPopulation | CPopulation | READ | No |
| `0x43c0c8` | CIplStore::IncludeEntity | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3bd8` | — | — | — | DATA | No |
