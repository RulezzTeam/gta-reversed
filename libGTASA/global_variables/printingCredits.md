# Global `printingCredits`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd43668` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** credits_overlay.cpp:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: printingCredits
// Address:  0xd43668
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  credits_overlay.cpp:21


bool printingCredits;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb10` | — | — | DATA | No |
| `0x7cb920` | GetJapaneseWidth | — | READ | No |
| `0x6479ac` | CCredits::Render | CCredits | WRITE | No |
| `0x6479b8` | CCredits::Render | CCredits | WRITE | No |
