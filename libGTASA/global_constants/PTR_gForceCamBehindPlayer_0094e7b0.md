# Global `PTR_gForceCamBehindPlayer_0094e7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e7b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 b8 cb 00 00 00 00 00`

**Decoded Value:** `00cbb804`

### C-like Declaration

```c
// Global Variable: PTR_gForceCamBehindPlayer_0094e7b0
// Address:  0x94e7b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 b8 cb 00 00 00 00 00
// Decoded value:   00cbb804

pointer PTR_gForceCamBehindPlayer_0094e7b0 = 00cbb804;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a2614` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a2a80` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a2b1c` | CCam::Process_FollowPed_SA | CCam | READ | No |
| `0x5a2a94` | CCam::Process_FollowPed_SA | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbb804` | — | — | — | DATA | No |
