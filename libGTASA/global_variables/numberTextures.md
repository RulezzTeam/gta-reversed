# Global `numberTextures`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f620` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TxdLoad.cpp:260

**Plate Comment:** numberTextures

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: numberTextures
// Address:  0x98f620
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TxdLoad.cpp:260

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword numberTextures = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f8384` | RwTexDictionaryGtaStreamRead1 | — | WRITE | No |
| `0x7f83c4` | RwTexDictionaryGtaStreamRead1 | — | WRITE | No |
| `0x7f83ec` | RwTexDictionaryGtaStreamRead1 | — | READ | No |
| `0x7f8404` | RwTexDictionaryGtaStreamRead1 | — | WRITE | No |
| `0x7f8490` | RwTexDictionaryGtaStreamRead2 | — | READ | No |
| `0x7f8498` | RwTexDictionaryGtaStreamRead2 | — | WRITE | No |
