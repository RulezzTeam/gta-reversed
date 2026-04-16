# Global `ms_WorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9adf8` |
| **Type** | `EndianBuffer` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:236

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_WorkBuffer
// Address:  0xd9adf8
// Type:     EndianBuffer
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:236


EndianBuffer ms_WorkBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94afa8` | — | — | DATA | No |
| `0x67597c` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x6759b8` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | WRITE | No |
| `0x6759f8` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | WRITE | No |
| `0x67574c` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x6757ac` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674880` | CGenericGameStorage::CloseFile | CGenericGameStorage | WRITE | No |
| `0x674940` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x6749d0` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674b38` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674d6c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674e5c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674ee0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674e10` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674db8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x675048` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
| `0x674438` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x674738` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x67478c` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x67482c` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | WRITE | No |
