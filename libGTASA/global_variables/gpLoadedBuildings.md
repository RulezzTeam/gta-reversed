# Global `gpLoadedBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b70` |
| **Type** | `CEntity *[4096]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32768 bytes |

## Comments

**EOL Comment:** FileLoader_overlay.cpp:129

**Plate Comment:** gpLoadedBuildings

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpLoadedBuildings
// Address:  0xd45b70
// Type:     CEntity *[4096]
// Size:     32768 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileLoader_overlay.cpp:129


CEntity *[4096] gpLoadedBuildings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x654418` | CFileLoader::LoadScene | CFileLoader | PARAM | No |
| `0x6544bc` | CFileLoader::LoadScene | CFileLoader | PARAM | No |
| `0x6544c8` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x6545a4` | CFileLoader::LoadScene | CFileLoader | PARAM | No |
| `0x6545bc` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x654440` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x654450` | CFileLoader::LoadScene | CFileLoader | DATA | No |
| `0x6543f4` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x65461c` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x653f14` | CFileLoader::LoadScene | CFileLoader | WRITE | No |
