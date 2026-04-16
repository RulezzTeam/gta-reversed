# Global `PTR_AND_AppInitialized_00950b38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `81 4e 9b 00 00 00 00 00`

**Decoded Value:** `009b4e81`

### C-like Declaration

```c
// Global Variable: PTR_AND_AppInitialized_00950b38
// Address:  0x950b38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 81 4e 9b 00 00 00 00 00
// Decoded value:   009b4e81

pointer PTR_AND_AppInitialized_00950b38 = 009b4e81;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4335e8` | Java_com_wardrumstudios_utils_WarMedia_NativeNotifyNetworkChange | — | READ | No |
| `0x41f234` | NVEventAppMain | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4e81` | — | — | — | DATA | No |
