# Global `alcCaptureDefaultDeviceSpecifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40f8` |
| **Type** | `ALCchar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:645

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alcCaptureDefaultDeviceSpecifier
// Address:  0x9b40f8
// Type:     ALCchar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:645


ALCchar * alcCaptureDefaultDeviceSpecifier;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fa800` | alcGetString | — | READ | No |
| `0x3fa824` | alcGetString | — | WRITE | No |
| `0x3fa854` | alcGetString | — | READ | No |
| `0x3fab98` | alcGetString | — | READ | No |
| `0x3f979c` | alc_cleanup | — | READ | No |
| `0x3f97b0` | alc_cleanup | — | WRITE | No |
