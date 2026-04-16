# Global `FrontEndFilenames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9869a8` |
| **Type** | `sFilename[25]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** Frontend.cpp:109

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `88 dc 83 00 00 00 00 00 1c 2f 85 00 00 00 00 00 9d b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 ac b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 b8 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 c3 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 d0 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 db b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 e5 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 f2 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 fc b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 07 b1 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 1a b1 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 23 2f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 15 35 86 00 00 00 00 00 fd 6f 85 00 00 00 00 00 20 35 86 00 00 00 00 00 fd 6f 85 00 00 00 00 00 31 2f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: FrontEndFilenames
// Address:  0x9869a8
// Type:     sFilename[25]
// Size:     400 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Frontend.cpp:109

// Raw bytes (hex): 88 dc 83 00 00 00 00 00 1c 2f 85 00 00 00 00 00 9d b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 ac b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 b8 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 c3 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 d0 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 db b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 e5 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 f2 b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 fc b0 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 07 b1 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 1a b1 83 00 00 00 00 00 fd 6f 85 00 00 00 00 00 23 2f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 15 35 86 00 00 00 00 00 fd 6f 85 00 00 00 00 00 20 35 86 00 00 00 00 00 fd 6f 85 00 00 00 00 00 31 2f 85 00 00 00 00 00 fd 6f 85 00 00 00 00 00 ...

sFilename[25] FrontEndFilenames = 0x88dc830000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cfa0` | — | — | DATA | No |
| `0x613a5c` | CMenuManager::LoadAllTextures | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x83dc88` | — | — | — | DATA | No |
