# Global `alcAllDevicesList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40c0` |
| **Type** | `ALCchar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:637

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alcAllDevicesList
// Address:  0x9b40c0
// Type:     ALCchar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:637


ALCchar * alcAllDevicesList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413a68` | alc_null_probe | — | READ | No |
| `0x413a94` | alc_null_probe | — | WRITE | No |
| `0x3fab18` | alcGetString | — | READ | No |
| `0x3fab30` | alcGetString | — | WRITE | No |
| `0x3fab54` | alcGetString | — | READ | No |
| `0x3fa958` | alcGetString | — | READ | No |
| `0x3fa984` | alcGetString | — | READ | No |
| `0x3fa99c` | alcGetString | — | WRITE | No |
| `0x3fabcc` | alcGetString | — | READ | No |
| `0x3f9864` | AppendAllDevicesList | — | READ | No |
| `0x3f9890` | AppendAllDevicesList | — | WRITE | No |
| `0x3f9760` | alc_cleanup | — | READ | No |
| `0x3f9774` | alc_cleanup | — | WRITE | No |
| `0x415c04` | alc_opensl_probe | — | READ | No |
| `0x415c2c` | alc_opensl_probe | — | WRITE | No |
