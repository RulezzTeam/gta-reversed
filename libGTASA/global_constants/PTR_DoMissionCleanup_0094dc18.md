# Global `PTR_DoMissionCleanup_0094dc18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `73 69 a7 00 00 00 00 00`

**Decoded Value:** `00a76973`

### C-like Declaration

```c
// Global Variable: PTR_DoMissionCleanup_0094dc18
// Address:  0x94dc18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 73 69 a7 00 00 00 00 00
// Decoded value:   00a76973

pointer PTR_DoMissionCleanup_0094dc18 = 00a76973;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f4ba8` | CRunningScript::ProcessCommands0To99 | CRunningScript | READ | No |
| `0x4c45d4` | CCheat::ProcessDebugMissionSkip | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76973` | — | — | — | DATA | No |
