# Global `PTR_ms_WorkBufferSize_0094cde8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cde8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 cb 98 00 00 00 00 00`

**Decoded Value:** `0098cb04`

### C-like Declaration

```c
// Global Variable: PTR_ms_WorkBufferSize_0094cde8
// Address:  0x94cde8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 cb 98 00 00 00 00 00
// Decoded value:   0098cb04

pointer PTR_ms_WorkBufferSize_0094cde8 = 0098cb04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6758cc` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675954` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x6755fc` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x67576c` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x674af0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x675000` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cb04` | — | — | — | DATA | No |
