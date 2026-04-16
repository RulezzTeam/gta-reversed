# Global `alcCaptureDeviceListSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40d8` |
| **Type** | `size_t` |
| **Section** | `.bss` |
| **Base Type** | `ulong` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:641

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alcCaptureDeviceListSize
// Address:  0x9b40d8
// Type:     size_t
// Base type: ulong
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:641


ulong alcCaptureDeviceListSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fa52c` | alcGetString | — | WRITE | No |
| `0x3fa7d0` | alcGetString | — | WRITE | No |
| `0x3f9920` | AppendCaptureDeviceList | — | READ | No |
| `0x3f9940` | AppendCaptureDeviceList | — | READ | No |
| `0x3f9960` | AppendCaptureDeviceList | — | WRITE | No |
| `0x3f9790` | alc_cleanup | — | WRITE | No |
