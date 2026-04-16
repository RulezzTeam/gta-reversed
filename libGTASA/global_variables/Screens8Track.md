# Global `Screens8Track`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ed48` |
| **Type** | `CScreenDefinition[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 96 bytes |

## Comments

**EOL Comment:** specialfx.cpp:4936

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `7f 7e a6 c4 e3 e5 5d c3 83 e4 86 44 7f 7e a6 c4 e3 e5 3d c3 83 e4 86 44 7f 7e a6 c4 e3 e5 3d c3 83 64 85 44 7f 7e a6 c4 e3 e5 5d c3 83 64 85 44 0a eb b8 c4 10 f8 3d c3 83 e4 86 44 0a eb b8 c4 10 f8 5d c3 83 e4 86 44 0a eb b8 c4 10 f8 5d c3 83 64 85 44 0a eb b8 c4 10 f8 3d c3 83 64 85 44`

### C-like Declaration

```c
// Global Variable: Screens8Track
// Address:  0x98ed48
// Type:     CScreenDefinition[2]
// Size:     96 bytes
// Section:  .data
// Initialized: Yes
// Comment:  specialfx.cpp:4936

// Raw bytes (hex): 7f 7e a6 c4 e3 e5 5d c3 83 e4 86 44 7f 7e a6 c4 e3 e5 3d c3 83 e4 86 44 7f 7e a6 c4 e3 e5 3d c3 83 64 85 44 7f 7e a6 c4 e3 e5 5d c3 83 64 85 44 0a eb b8 c4 10 f8 3d c3 83 e4 86 44 0a eb b8 c4 10 f8 5d c3 83 e4 86 44 0a eb b8 c4 10 f8 5d c3 83 64 85 44 0a eb b8 c4 10 f8 3d c3 83 64 85 44

CScreenDefinition[2] Screens8Track = 0x7f7ea6c4e3e55dc3;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af68` | — | — | DATA | No |
| `0x7e9948` | CMirrors::RenderMirrorBuffer | CMirrors | READ | No |
| `0x7e8c34` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
