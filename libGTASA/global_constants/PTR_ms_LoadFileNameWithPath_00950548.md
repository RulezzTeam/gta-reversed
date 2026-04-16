# Global `PTR_ms_LoadFileNameWithPath_00950548`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950548` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 a7 d9 00 00 00 00 00`

**Decoded Value:** `00d9a7f8`

### C-like Declaration

```c
// Global Variable: PTR_ms_LoadFileNameWithPath_00950548
// Address:  0x950548
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 a7 d9 00 00 00 00 00
// Decoded value:   00d9a7f8

pointer PTR_ms_LoadFileNameWithPath_00950548 = 00d9a7f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x674f3c` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x674f64` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x674f90` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9a7f8` | — | — | — | DATA | No |
