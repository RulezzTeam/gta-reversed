# Global `activeSources`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be398` |
| **Type** | `OSArray<OALSource_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** OALManagement.h:142

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: activeSources
// Address:  0x9be398
// Type:     OSArray<OALSource_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OALManagement.h:142


OSArray<OALSource_*> activeSources;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea80` | — | — | DATA | No |
| `0x332904` | _GLOBAL__sub_I_OALManagement.cpp | — | WRITE | No |
| `0x3328f4` | _GLOBAL__sub_I_OALManagement.cpp | — | PARAM | No |
| `0x43a3cc` | OALSource::ObtainSource | OALSource | READ | No |
| `0x43a424` | OALSource::ObtainSource | OALSource | WRITE | No |
