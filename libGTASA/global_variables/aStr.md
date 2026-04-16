# Global `aStr`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda1c02` |
| **Type** | `Char[256]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** text.cpp:703

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aStr
// Address:  0xda1c02
// Type:     Char[256]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  text.cpp:703


Char[256] aStr;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76d4fc` | GxtCharToAscii | — | WRITE | No |
| `0x76d51c` | GxtCharToAscii | — | DATA | No |
| `0x76d520` | GxtCharToAscii | — | WRITE | No |
| `0x76da28` | CText::Load | CText | WRITE | No |
| `0x76da48` | CText::Load | CText | PARAM | No |
| `0x76da50` | CText::Load | CText | WRITE | No |
