# Global `PTR_LastTimeAmbulanceCreated_0094db88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 68 a7 00 00 00 00 00`

**Decoded Value:** `00a7683c`

### C-like Declaration

```c
// Global Variable: PTR_LastTimeAmbulanceCreated_0094db88
// Address:  0x94db88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 68 a7 00 00 00 00 00
// Decoded value:   00a7683c

pointer PTR_LastTimeAmbulanceCreated_0094db88 = 00a7683c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4aab6c` | CCarCtrl::Init | CCarCtrl | READ | No |
| `0x4adbc4` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa7683c` | — | — | — | DATA | No |
