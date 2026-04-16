# Global `alcDefaultAllDevicesSpecifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40f0` |
| **Type** | `ALCchar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:644

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alcDefaultAllDevicesSpecifier
// Address:  0x9b40f0
// Type:     ALCchar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:644


ALCchar * alcDefaultAllDevicesSpecifier;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fabc4` | alcGetString | — | READ | No |
| `0x3fabe8` | alcGetString | — | WRITE | No |
| `0x3fac10` | alcGetString | — | READ | No |
| `0x3fac24` | alcGetString | — | READ | No |
| `0x3f9784` | alc_cleanup | — | READ | No |
| `0x3f97a0` | alc_cleanup | — | WRITE | No |
