# Global `PTR_DWCineyCamLastFov_0094af40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94af40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 ba cb 00 00 00 00 00`

**Decoded Value:** `00cbba84`

### C-like Declaration

```c
// Global Variable: PTR_DWCineyCamLastFov_0094af40
// Address:  0x94af40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 ba cb 00 00 00 00 00
// Decoded value:   00cbba84

pointer PTR_DWCineyCamLastFov_0094af40 = 00cbba84;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5c053c` | CCam::CacheLastSettingsDWCineyCam | CCam | READ | No |
| `0x5c0898` | CCam::Finalise_DW_CineyCams | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbba84` | — | — | — | DATA | No |
