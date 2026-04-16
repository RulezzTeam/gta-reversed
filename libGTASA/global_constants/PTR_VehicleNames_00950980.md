# Global `PTR_VehicleNames_00950980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 d0 98 00 00 00 00 00`

**Decoded Value:** `0098d090`

### C-like Declaration

```c
// Global Variable: PTR_VehicleNames_00950980
// Address:  0x950980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 d0 98 00 00 00 00 00
// Decoded value:   0098d090

pointer PTR_VehicleNames_00950980 = 0098d090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79338c` | cHandlingDataMgr::GetHandlingId | cHandlingDataMgr | READ | No |
| `0x66023c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | READ | No |
| `0x65ffac` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | READ | No |
| `0x65fc74` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | READ | No |
| `0x65fa8c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98d090` | — | — | — | DATA | No |
