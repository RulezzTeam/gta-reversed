# Global `version_name`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc278a` |
| **Type** | `char[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** Main.cpp:350

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: version_name
// Address:  0xcc278a
// Type:     char[64]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Main.cpp:350


char[64] version_name;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f328` | — | — | DATA | No |
| `0x65b934` | ValidateVersion | — | PARAM | No |
