# Global `alcCaptureDeviceList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40d0` |
| **Type** | `ALCchar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:638

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alcCaptureDeviceList
// Address:  0x9b40d0
// Type:     ALCchar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:638


ALCchar * alcCaptureDeviceList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fa4e4` | alcGetString | — | READ | No |
| `0x3fa510` | alcGetString | — | READ | No |
| `0x3fa528` | alcGetString | — | WRITE | No |
| `0x3fa808` | alcGetString | — | READ | No |
| `0x3fa7b4` | alcGetString | — | READ | No |
| `0x3fa7cc` | alcGetString | — | WRITE | No |
| `0x3fa7f0` | alcGetString | — | READ | No |
| `0x3f9928` | AppendCaptureDeviceList | — | READ | No |
| `0x3f9954` | AppendCaptureDeviceList | — | WRITE | No |
| `0x3f976c` | alc_cleanup | — | READ | No |
| `0x3f978c` | alc_cleanup | — | WRITE | No |
