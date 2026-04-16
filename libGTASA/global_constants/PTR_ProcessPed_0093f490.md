# Global `PTR_ProcessPed_0093f490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f490` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 93 6f 00 00 00 00 00`

**Decoded Value:** `006f93dc`

### C-like Declaration

```c
// Global Variable: PTR_ProcessPed_0093f490
// Address:  0x93f490
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 93 6f 00 00 00 00 00
// Decoded value:   006f93dc

pointer PTR_ProcessPed_0093f490 = 006f93dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c7c4` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | CTaskSimpleWaitUntilLeaderAreaCodesMatch | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f93dc` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::ProcessPed | — | — | DATA | No |
