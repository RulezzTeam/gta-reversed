# Global `alcAllDevicesListSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40c8` |
| **Type** | `size_t` |
| **Section** | `.bss` |
| **Base Type** | `ulong` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:640

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: alcAllDevicesListSize
// Address:  0x9b40c8
// Type:     size_t
// Base type: ulong
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:640


ulong alcAllDevicesListSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413a64` | alc_null_probe | — | READ | No |
| `0x413a7c` | alc_null_probe | — | READ | No |
| `0x413aa0` | alc_null_probe | — | WRITE | No |
| `0x3fab34` | alcGetString | — | WRITE | No |
| `0x3fa9a0` | alcGetString | — | WRITE | No |
| `0x3f985c` | AppendAllDevicesList | — | READ | No |
| `0x3f987c` | AppendAllDevicesList | — | READ | No |
| `0x3f989c` | AppendAllDevicesList | — | WRITE | No |
| `0x3f9778` | alc_cleanup | — | WRITE | No |
| `0x415c00` | alc_opensl_probe | — | READ | No |
| `0x415c14` | alc_opensl_probe | — | READ | No |
| `0x415c3c` | alc_opensl_probe | — | WRITE | No |
