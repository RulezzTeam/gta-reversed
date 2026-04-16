# Global `PTR_bDisableRemoteDetonationOnContact_0094be70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `91 30 db 00 00 00 00 00`

**Decoded Value:** `00db3091`

### C-like Declaration

```c
// Global Variable: PTR_bDisableRemoteDetonationOnContact_0094be70
// Address:  0x94be70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 91 30 db 00 00 00 00 00
// Decoded value:   00db3091

pointer PTR_bDisableRemoteDetonationOnContact_0094be70 = 00db3091;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f0210` | FUN_004f0008 | — | READ | No |
| `0x77893c` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x51d498` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3091` | — | — | — | DATA | No |
