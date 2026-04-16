# Global `aStdAnimDescs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x961520` |
| **Type** | `AnimDescriptor[191]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1528 bytes |

## Comments

**EOL Comment:** AnimManagerData.cpp:16

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 62 01 00 00 01 00 00 00 62 01 00 00 02 00 00 00 62 01 00 00 03 00 00 00 02 00 00 00 04 00 00 00 1c 00 00 00 05 00 00 00 40 00 00 00 06 00 00 00 44 00 00 00 07 00 00 00 44 00 00 00 08 00 00 00 12 00 00 00 09 00 00 00 12 00 00 00 0a 00 00 00 16 00 00 00 0b 00 00 00 12 00 00 00 0c 00 00 00 12 00 00 00 0d 00 00 00 18 00 00 00 0e 00 00 00 06 00 00 00 0f 00 00 00 50 08 00 00 10 00 00 00 50 08 00 00 11 00 00 00 50 08 00 00 12 00 00 00 50 08 00 00 13 00 00 00 50 00 00 00 14 00 00 00 50 00 00 00 15 00 00 00 56 00 00 00 16 00 00 00 10 00 00 00 17 00 00 00 10 00 00 00 18 00 00 00 10 00 00 00 19 00 00 00 10 00 00 00 1a 00 00 00 10 08 00 00 1b 00 00 00 10 00 00 00 1c 00 00 00 18 04 00 00 1d 00 00 00 18 04 00 00 1e 00 00 00 18 04 00 00 1f 00 00 00 18 04 00 00 ...`

### C-like Declaration

```c
// Global Variable: aStdAnimDescs
// Address:  0x961520
// Type:     AnimDescriptor[191]
// Size:     1528 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AnimManagerData.cpp:16

// Raw bytes (hex): 00 00 00 00 62 01 00 00 01 00 00 00 62 01 00 00 02 00 00 00 62 01 00 00 03 00 00 00 02 00 00 00 04 00 00 00 1c 00 00 00 05 00 00 00 40 00 00 00 06 00 00 00 44 00 00 00 07 00 00 00 44 00 00 00 08 00 00 00 12 00 00 00 09 00 00 00 12 00 00 00 0a 00 00 00 16 00 00 00 0b 00 00 00 12 00 00 00 0c 00 00 00 12 00 00 00 0d 00 00 00 18 00 00 00 0e 00 00 00 06 00 00 00 0f 00 00 00 50 08 00 00 10 00 00 00 50 08 00 00 11 00 00 00 50 08 00 00 12 00 00 00 50 08 00 00 13 00 00 00 50 00 00 00 14 00 00 00 50 00 00 00 15 00 00 00 56 00 00 00 16 00 00 00 10 00 00 00 17 00 00 00 10 00 00 00 18 00 00 00 10 00 00 00 19 00 00 00 10 00 00 00 1a 00 00 00 10 08 00 00 1b 00 00 00 10 00 00 00 1c 00 00 00 18 04 00 00 1d 00 00 00 18 04 00 00 1e 00 00 00 18 04 00 00 1f 00 00 00 18 04 00 00 ...

AnimDescriptor[191] aStdAnimDescs = 0x0000000062010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a5a8` | — | — | DATA | No |
| `0x965970` | — | — | DATA | No |
| `0x966540` | — | — | DATA | No |
| `0x966578` | — | — | DATA | No |
| `0x9665b0` | — | — | DATA | No |
| `0x9665e8` | — | — | DATA | No |
| `0x966620` | — | — | DATA | No |
| `0x966658` | — | — | DATA | No |
| `0x966690` | — | — | DATA | No |
| `0x9666c8` | — | — | DATA | No |
| `0x966700` | — | — | DATA | No |
| `0x966738` | — | — | DATA | No |
| `0x966770` | — | — | DATA | No |
| `0x9667a8` | — | — | DATA | No |
| `0x9667e0` | — | — | DATA | No |
| `0x966818` | — | — | DATA | No |
| `0x966850` | — | — | DATA | No |
| `0x966888` | — | — | DATA | No |
| `0x9668c0` | — | — | DATA | No |
| `0x660dcc` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | PARAM | No |
| `0x567434` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x567468` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
