# Global `ms_WorkBufferSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cb04` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:239

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `e8 fd 00 00`

**Decoded Value:** `0xfde8`

### C-like Declaration

```c
// Global Variable: ms_WorkBufferSize
// Address:  0x98cb04
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  GenericGameStorage.h:239

// Raw bytes (hex): e8 fd 00 00
// Decoded value:   0xfde8

dword ms_WorkBufferSize = 0xfde8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cde8` | — | — | DATA | No |
| `0x6758d8` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675958` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675604` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x67577c` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674b08` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x675018` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
