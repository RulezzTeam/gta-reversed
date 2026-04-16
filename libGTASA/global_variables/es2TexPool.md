# Global `es2TexPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a1c0` |
| **Type** | `ES2TextureContainer` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** RQES2Texture.cpp:123

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: es2TexPool
// Address:  0x99a1c0
// Type:     ES2TextureContainer
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Texture.cpp:123


ES2TextureContainer es2TexPool;  // uninitialized / value not decoded
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `RQ_Command_rqCleanup_0x3653b4` | **Qualified:** `RQ_Command_rqCleanup`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b270` | — | — | DATA | No |
| `0x332388` | _GLOBAL__sub_I_RQES2Texture.cpp | — | WRITE | No |
| `0x332370` | _GLOBAL__sub_I_RQES2Texture.cpp | — | PARAM | No |
| `0x366c18` | ES2Texture::~ES2Texture | ES2Texture | PARAM | No |
| `0x3653e0` | RQ_Command_rqCleanup | — | READ | No |
| `0x3653e8` | RQ_Command_rqCleanup | — | PARAM | No |
