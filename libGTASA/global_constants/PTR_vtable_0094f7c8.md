# Global `PTR_vtable_0094f7c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f7c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 26 93 00 00 00 00 00`

**Decoded Value:** `00932688`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f7c8
// Address:  0x94f7c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 26 93 00 00 00 00 00
// Decoded value:   00932688

pointer PTR_vtable_0094f7c8 = 00932688;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c1de8` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | READ | No |
| `0x6b1f10` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | READ | No |
| `0x6b4270` | CEventPlayerCommandToGroupAttack::CloneEditable | CEventPlayerCommandToGroupAttack | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x932688` | — | — | — | DATA | No |
