# Global `PTR_SetFollowLeader_009444f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9444f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 b0 72 00 00 00 00 00`

**Decoded Value:** `0072b0d0`

### C-like Declaration

```c
// Global Variable: PTR_SetFollowLeader_009444f0
// Address:  0x9444f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 b0 72 00 00 00 00 00
// Decoded value:   0072b0d0

pointer PTR_SetFollowLeader_009444f0 = 0072b0d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326884` | CTaskComplexGangFollower::SetFollowLeader | CTaskComplexGangFollower | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x72b0d0` | CTaskComplexGangFollower::SetFollowLeader | — | — | DATA | No |
