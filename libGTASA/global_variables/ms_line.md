# Global `ms_line`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0fc4` |
| **Type** | `char[512]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** FileLoader.h:205

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_line
// Address:  0xcc0fc4
// Type:     char[512]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileLoader.h:205


char[512] ms_line;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950908` | — | — | DATA | No |
| `0x5d0094` | CFileLoader::LoadLine | CFileLoader | PARAM | No |
| `0x5d00a4` | CFileLoader::LoadLine | CFileLoader | READ | No |
| `0x5d00e4` | CFileLoader::LoadLine | CFileLoader | READ | No |
