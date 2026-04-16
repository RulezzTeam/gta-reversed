# Global `IsInitialized`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1774` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** font.cpp:336

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsInitialized
// Address:  0xde1774
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  font.cpp:336


bool IsInitialized;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f480` | — | — | DATA | No |
| `0x7cbcb8` | CFont::AddJapaneseTexture | CFont | READ | No |
| `0x7cbdf4` | CFont::AddEFIGSFont | CFont | READ | No |
| `0x7cbe74` | CFont::AddRussianTexture | CFont | READ | No |
| `0x65c01c` | CFont::Initialise | CFont | WRITE | No |
