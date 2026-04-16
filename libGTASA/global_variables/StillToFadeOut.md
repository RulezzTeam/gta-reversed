# Global `StillToFadeOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd99271` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GenericGameStorage.cpp:71

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StillToFadeOut
// Address:  0xd99271
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.cpp:71


bool StillToFadeOut;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9510e8` | — | — | DATA | No |
| `0x5d7f00` | DoFade | — | READ | No |
| `0x5d7f38` | DoFade | — | WRITE | No |
| `0x6d41c4` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | WRITE | No |
