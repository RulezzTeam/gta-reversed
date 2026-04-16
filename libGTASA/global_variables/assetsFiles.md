# Global `assetsFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b6098` |
| **Type** | `OSArray<char_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** nv_apk_file.cpp:39

**Plate Comment:** assetsFiles

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: assetsFiles
// Address:  0x9b6098
// Type:     OSArray<char_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_apk_file.cpp:39


OSArray<char_*> assetsFiles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332838` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | WRITE | No |
| `0x33282c` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | PARAM | No |
| `0x427448` | NvAPKInit | — | READ | No |
| `0x4274a4` | NvAPKInit | — | WRITE | No |
| `0x4274fc` | NvAPKInit | — | READ | No |
| `0x42755c` | NvAPKInit | — | WRITE | No |
