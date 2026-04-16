# Global `aStr`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda1d02` |
| **Type** | `char[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** text.cpp:800

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aStr
// Address:  0xda1d02
// Type:     char[256]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  text.cpp:800


char[256] aStr;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76d56c` | GxtCharToAsciiForSaveLoad | — | WRITE | No |
| `0x76d58c` | GxtCharToAsciiForSaveLoad | — | DATA | No |
| `0x76d590` | GxtCharToAsciiForSaveLoad | — | WRITE | No |
