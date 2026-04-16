# Global `PTR_ms_bBurglaryHousesEnabled_00950690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950690` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `95 20 a8 00 00 00 00 00`

**Decoded Value:** `00a82095`

### C-like Declaration

```c
// Global Variable: PTR_ms_bBurglaryHousesEnabled_00950690
// Address:  0x950690
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 95 20 a8 00 00 00 00 00
// Decoded value:   00a82095

pointer PTR_ms_bBurglaryHousesEnabled_00950690 = 00a82095;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cb79c` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4ca1c8` | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | READ | No |
| `0x4c9d74` | CEntryExitManager::Init | CEntryExitManager | READ | No |
| `0x4ca028` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4ca098` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82095` | — | — | — | DATA | No |
