# Global `WarService_thiz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f50` |
| **Type** | `jobject.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jobject *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDService.cpp:37

**Plate Comment:** WarService_thiz

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WarService_thiz
// Address:  0x9b4f50
// Type:     jobject.conflict
// Base type: _jobject *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDService.cpp:37


_jobject * WarService_thiz;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4224c8` | Java_com_wardrumstudios_utils_WarService_jniWarService | — | WRITE | No |
| `0x422638` | OS_ServiceLocalNotification | — | READ | No |
| `0x422678` | OS_ServiceLocalNotificationCancel | — | READ | No |
