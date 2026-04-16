# Global `SkipBriefsClear`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b316` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GenericGameStorage.cpp:295

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipBriefsClear
// Address:  0xd9b316
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.cpp:295


bool SkipBriefsClear;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9509f0` | — | — | DATA | No |
| `0x76b0ac` | CMessages::ClearPreviousBriefArray | CMessages | READ | No |
| `0x76b070` | CMessages::Init | CMessages | READ | No |
| `0x76cf74` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | READ | No |
| `0x6d40fc` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
| `0x6d410c` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
| `0x6d4148` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
| `0x6d4154` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
