# Global `PTR_bDisableRemoteDetonation_0094c740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c740` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 30 db 00 00 00 00 00`

**Decoded Value:** `00db3090`

### C-like Declaration

```c
// Global Variable: PTR_bDisableRemoteDetonation_0094c740
// Address:  0x94c740
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 30 db 00 00 00 00 00
// Decoded value:   00db3090

pointer PTR_bDisableRemoteDetonation_0094c740 = 00db3090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x51bbc8` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | READ | No |
| `0x7b21cc` | CVehicle::GetPlaneWeaponFiringStatus | CVehicle | READ | No |
| `0x4f020c` | FUN_004f0008 | — | READ | No |
| `0x7788e4` | CAutomobile::ProcessAI | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3090` | — | — | — | DATA | No |
