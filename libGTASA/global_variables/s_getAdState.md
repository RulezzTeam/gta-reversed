# Global `s_getAdState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f48` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDService.cpp:40

**Plate Comment:** s_getAdState

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_getAdState
// Address:  0x9b4f48
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDService.cpp:40


_jmethodID * s_getAdState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42245c` | OS_ServiceGetAdState | — | READ | No |
| `0x4225d4` | Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob | — | WRITE | No |
