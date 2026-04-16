# Global `PTR_m_fLastMissionSkipScroll_0094b670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 09 a8 00 00 00 00 00`

**Decoded Value:** `00a809b0`

### C-like Declaration

```c
// Global Variable: PTR_m_fLastMissionSkipScroll_0094b670
// Address:  0x94b670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 09 a8 00 00 00 00 00
// Decoded value:   00a809b0

pointer PTR_m_fLastMissionSkipScroll_0094b670 = 00a809b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c3e6c` | CCheat::ClearMissionSkip | CCheat | READ | No |
| `0x4c4120` | CCheat::HandleMissionJump | CCheat | READ | No |
| `0x4c4200` | CCheat::HandleMissionJump | CCheat | READ | No |
| `0x4c45a0` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa809b0` | — | — | — | DATA | No |
