# Global `ms_pProfileString`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c98` |
| **Type** | `char *[7]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** Profile.h:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pProfileString
// Address:  0xcc3c98
// Type:     char *[7]
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Profile.h:48


char *[7] ms_pProfileString;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a530` | — | — | DATA | No |
| `0x5f25e8` | CProfile::Initialise | CProfile | WRITE | No |
