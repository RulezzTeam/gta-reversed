# Global `staticDeviceID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdae8` |
| **Type** | `char[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** war_media.cpp:374

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: staticDeviceID
// Address:  0x9bdae8
// Type:     char[256]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:374


char[256] staticDeviceID;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fde8` | — | — | DATA | No |
| `0x421658` | OS_SystemGetDeviceID | — | PARAM | No |
| `0x42168c` | OS_SystemGetDeviceID | — | DATA | No |
| `0x421708` | AND_GetDeviceID | — | PARAM | No |
| `0x42173c` | AND_GetDeviceID | — | DATA | No |
