# Global `PTR_ms_StandupColModel_0094d4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d4d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 f4 d9 00 00 00 00 00`

**Decoded Value:** `00d9f448`

### C-like Declaration

```c
// Global Variable: PTR_ms_StandupColModel_0094d4d0
// Address:  0x94d4d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 f4 d9 00 00 00 00 00
// Decoded value:   00d9f448

pointer PTR_ms_StandupColModel_0094d4d0 = 00d9f448;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74a374` | CTaskSimpleClimb::ScanToGrabSectorList | CTaskSimpleClimb | READ | No |
| `0x749b84` | CTaskSimpleClimb::CreateColModel | CTaskSimpleClimb | READ | No |
| `0x3378cc` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | READ | No |
| `0x747d5c` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f448` | — | — | — | DATA | No |
