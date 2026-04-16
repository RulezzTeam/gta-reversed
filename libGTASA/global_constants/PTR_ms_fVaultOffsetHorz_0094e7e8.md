# Global `PTR_ms_fVaultOffsetHorz_0094e7e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e7e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ce 98 00 00 00 00 00`

**Decoded Value:** `0098ce20`

### C-like Declaration

```c
// Global Variable: PTR_ms_fVaultOffsetHorz_0094e7e8
// Address:  0x94e7e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ce 98 00 00 00 00 00
// Decoded value:   0098ce20

pointer PTR_ms_fVaultOffsetHorz_0094e7e8 = 0098ce20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x748e38` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x748dd0` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |
| `0x749144` | CTaskSimpleClimb::GetCameraStickModifier | CTaskSimpleClimb | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ce20` | — | — | — | DATA | No |
