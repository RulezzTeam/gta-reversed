# Global `tempBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd4db70` |
| **Type** | `uint8[32768]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32768 bytes |

## Comments

**EOL Comment:** FileLoader_overlay.cpp:3069

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: tempBuffer
// Address:  0xd4db70
// Type:     uint8[32768]
// Size:     32768 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileLoader_overlay.cpp:3069


uint8[32768] tempBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x652394` | CFileLoader::LoadCollisionFile | CFileLoader | PARAM | No |
| `0x6523dc` | CFileLoader::LoadCollisionFile | CFileLoader | PARAM | No |
| `0x65243c` | CFileLoader::LoadCollisionFile | CFileLoader | PARAM | No |
| `0x652420` | CFileLoader::LoadCollisionFile | CFileLoader | PARAM | No |
