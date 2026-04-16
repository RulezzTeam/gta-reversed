# Global `PTR_IsPlayerOnAMission_009418b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9418b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 41 4f 00 00 00 00 00`

**Decoded Value:** `004f4158`

### C-like Declaration

```c
// Global Variable: PTR_IsPlayerOnAMission_009418b0
// Address:  0x9418b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 41 4f 00 00 00 00 00
// Decoded value:   004f4158

pointer PTR_IsPlayerOnAMission_009418b0 = 004f4158;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321004` | CTheScripts::IsPlayerOnAMission | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4158` | CTheScripts::IsPlayerOnAMission | — | — | DATA | No |
