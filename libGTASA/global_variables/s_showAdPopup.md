# Global `s_showAdPopup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f40` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDService.cpp:39

**Plate Comment:** s_showAdPopup

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_showAdPopup
// Address:  0x9b4f40
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDService.cpp:39


_jmethodID * s_showAdPopup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42241c` | OS_ServiceShowAd | — | READ | No |
| `0x42259c` | Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob | — | WRITE | No |
