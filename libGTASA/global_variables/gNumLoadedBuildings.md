# Global `gNumLoadedBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd45b68` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** FileLoader_overlay.cpp:130

**Plate Comment:** gNumLoadedBuildings

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gNumLoadedBuildings
// Address:  0xd45b68
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileLoader_overlay.cpp:130


sdword gNumLoadedBuildings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x653e00` | CFileLoader::LoadScene | CFileLoader | WRITE | No |
| `0x654384` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x654428` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x6544a4` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x654580` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x6545ac` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x6545c4` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x6543a0` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x653f00` | CFileLoader::LoadScene | CFileLoader | READ | No |
| `0x653f18` | CFileLoader::LoadScene | CFileLoader | WRITE | No |
