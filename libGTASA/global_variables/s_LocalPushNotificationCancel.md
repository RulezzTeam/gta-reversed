# Global `s_LocalPushNotificationCancel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f60` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDService.cpp:42

**Plate Comment:** s_LocalPushNotificationCancel

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_LocalPushNotificationCancel
// Address:  0x9b4f60
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDService.cpp:42


_jmethodID * s_LocalPushNotificationCancel;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x422528` | Java_com_wardrumstudios_utils_WarService_jniWarService | — | WRITE | No |
| `0x42267c` | OS_ServiceLocalNotificationCancel | — | READ | No |
