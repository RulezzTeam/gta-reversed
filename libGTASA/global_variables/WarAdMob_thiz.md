# Global `WarAdMob_thiz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f38` |
| **Type** | `jobject.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jobject *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDService.cpp:38

**Plate Comment:** WarAdMob_thiz

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WarAdMob_thiz
// Address:  0x9b4f38
// Type:     jobject.conflict
// Base type: _jobject *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDService.cpp:38


_jobject * WarAdMob_thiz;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x422418` | OS_ServiceShowAd | — | READ | No |
| `0x422458` | OS_ServiceGetAdState | — | READ | No |
| `0x422554` | Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob | — | WRITE | No |
