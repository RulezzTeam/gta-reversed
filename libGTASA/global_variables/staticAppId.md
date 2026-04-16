# Global `staticAppId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bd6e8` |
| **Type** | `char[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** war_media.cpp:209

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: staticAppId
// Address:  0x9bd6e8
// Type:     char[256]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_media.cpp:209


char[256] staticAppId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed80` | — | — | DATA | No |
| `0x42182c` | OS_SystemGetAppId | — | READ | No |
| `0x421888` | OS_SystemGetAppId | — | PARAM | No |
| `0x4218d0` | OS_SystemGetAppId | — | DATA | No |
| `0x4218e0` | AND_GetAppId | — | READ | No |
| `0x42193c` | AND_GetAppId | — | PARAM | No |
| `0x421984` | AND_GetAppId | — | DATA | No |
