# Global `PTR_GetCameraTargetPos_009438d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9438d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 8d 74 00 00 00 00 00`

**Decoded Value:** `00748d44`

### C-like Declaration

```c
// Global Variable: PTR_GetCameraTargetPos_009438d8
// Address:  0x9438d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 8d 74 00 00 00 00 00
// Decoded value:   00748d44

pointer PTR_GetCameraTargetPos_009438d8 = 00748d44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325054` | CTaskSimpleClimb::GetCameraTargetPos | CTaskSimpleClimb | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x748d44` | CTaskSimpleClimb::GetCameraTargetPos | — | — | DATA | No |
