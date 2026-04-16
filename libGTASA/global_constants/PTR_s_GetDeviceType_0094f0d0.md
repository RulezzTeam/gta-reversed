# Global `PTR_s_GetDeviceType_0094f0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f0d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd5c0`

### C-like Declaration

```c
// Global Variable: PTR_s_GetDeviceType_0094f0d0
// Address:  0x94f0d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 d5 9b 00 00 00 00 00
// Decoded value:   009bd5c0

pointer PTR_s_GetDeviceType_0094f0d0 = 009bd5c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4328ac` | AND_MovieInit | — | READ | No |
| `0x41f954` | AND_DeviceType | — | READ | No |
| `0x41f670` | AND_SystemInitialize | — | READ | No |
| `0x41f170` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd5c0` | — | — | — | DATA | No |
