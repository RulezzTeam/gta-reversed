# Global `JustLoadedDontFadeInYet`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd99270` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GenericGameStorage.cpp:70

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: JustLoadedDontFadeInYet
// Address:  0xd99270
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.cpp:70


bool JustLoadedDontFadeInYet;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950168` | — | — | DATA | No |
| `0x5d7ed4` | DoFade | — | READ | No |
| `0x5d7ef0` | DoFade | — | WRITE | No |
| `0x6d41c0` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
