# Global `PTR_ms_ClimbColModel_0094e678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 f4 d9 00 00 00 00 00`

**Decoded Value:** `00d9f410`

### C-like Declaration

```c
// Global Variable: PTR_ms_ClimbColModel_0094e678
// Address:  0x94e678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 f4 d9 00 00 00 00 00
// Decoded value:   00d9f410

pointer PTR_ms_ClimbColModel_0094e678 = 00d9f410;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74a368` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x749280` | CTaskSimpleClimb::ScanToGrab | CTaskSimpleClimb | READ | No |
| `0x749710` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | READ | No |
| `0x33789c` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | READ | No |
| `0x747d50` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f410` | — | — | — | DATA | No |
