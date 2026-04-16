# Global `anytimeMissionScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b30e` |
| **Type** | `char[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** GenericGameStorage.cpp:294

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: anytimeMissionScript
// Address:  0xd9b30e
// Type:     char[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.cpp:294


char[8] anytimeMissionScript;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3a8` | — | — | DATA | No |
| `0x67ef34` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67ef40` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x76e3f8` | CText::LoadMissionText | CText | WRITE | No |
| `0x6d40e0` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | READ | No |
| `0x6d4104` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | PARAM | No |
| `0x6d4118` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
