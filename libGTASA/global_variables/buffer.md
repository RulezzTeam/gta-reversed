# Global `buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a978` |
| **Type** | `char[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** batexdb.cpp:65

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: buffer
// Address:  0x99a978
// Type:     char[128]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb.cpp:65


char[128] buffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x382f14` | HashStringNoCase | — | PARAM | No |
| `0x382f20` | HashStringNoCase | — | READ | No |
| `0x382f40` | HashStringNoCase | — | WRITE | No |
| `0x382f50` | HashStringNoCase | — | PARAM | No |
| `0x382f6c` | HashStringNoCase | — | READ | No |
