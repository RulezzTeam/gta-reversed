# Global `PTR_LastTimeLawEnforcerCreated_0094f6d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f6d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 68 a7 00 00 00 00 00`

**Decoded Value:** `00a76844`

### C-like Declaration

```c
// Global Variable: PTR_LastTimeLawEnforcerCreated_0094f6d8
// Address:  0x94f6d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 68 a7 00 00 00 00 00
// Decoded value:   00a76844

pointer PTR_LastTimeLawEnforcerCreated_0094f6d8 = 00a76844;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ad620` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4ac014` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x4aad08` | CCarCtrl::ReInit | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76844` | — | — | — | DATA | No |
