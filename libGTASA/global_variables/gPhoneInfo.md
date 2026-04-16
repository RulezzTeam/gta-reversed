# Global `gPhoneInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa90b00` |
| **Type** | `CPhoneInfo` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4008 bytes |

## Comments

**EOL Comment:** phones.cpp:82

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPhoneInfo
// Address:  0xa90b00
// Type:     CPhoneInfo
// Size:     4008 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  phones.cpp:82


CPhoneInfo gPhoneInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d478` | — | — | DATA | No |
| `0x333590` | _GLOBAL__sub_I_phones.cpp | — | PARAM | No |
