# Global `PTR_~CEventPlayerCommandToGroup_00932698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932698` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `58 c3 54 00 00 00 00 00`

**Decoded Value:** `0054c358`

### C-like Declaration

```c
// Global Variable: PTR_~CEventPlayerCommandToGroup_00932698
// Address:  0x932698
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 58 c3 54 00 00 00 00 00
// Decoded value:   0054c358

undefined * PTR_~CEventPlayerCommandToGroup_00932698 = 0054c358;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c1df8` | CPlayerPed::TellGroupToStartFollowingPlayer | CPlayerPed | DATA | No |
| `0x6b1f24` | CPedGroup::PlayerGaveCommand_Attack | CPedGroup | DATA | No |
| `0x6b427c` | CEventPlayerCommandToGroupAttack::CloneEditable | CEventPlayerCommandToGroupAttack | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c358` | CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup | — | — | DATA | No |
