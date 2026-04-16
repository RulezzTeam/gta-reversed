# Global `PTR_aCannons_00950e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 08 e2 00 00 00 00 00`

**Decoded Value:** `00e20880`

### C-like Declaration

```c
// Global Variable: PTR_aCannons_00950e30
// Address:  0x950e30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 08 e2 00 00 00 00 00
// Decoded value:   00e20880

pointer PTR_aCannons_00950e30 = 00e20880;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339be8` | __cxx_global_array_dtor | — | READ | No |
| `0x339c58` | _GLOBAL__sub_I_watercannon.cpp | — | READ | No |
| `0x7f0220` | CWaterCannons::Init | CWaterCannons | READ | No |
| `0x7f0348` | CWaterCannons::UpdateOne | CWaterCannons | READ | No |
| `0x7f04dc` | CWaterCannons::Update | CWaterCannons | READ | No |
| `0x7f04f4` | CWaterCannons::Update | CWaterCannons | READ | No |
| `0x7f055c` | CWaterCannons::Render | CWaterCannons | READ | No |
| `0x7f056c` | CWaterCannons::Render | CWaterCannons | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe20880` | — | — | — | DATA | No |
