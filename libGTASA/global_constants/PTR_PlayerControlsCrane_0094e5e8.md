# Global `PTR_PlayerControlsCrane_0094e5e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e5e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 58 cd 00 00 00 00 00`

**Decoded Value:** `00cd5850`

### C-like Declaration

```c
// Global Variable: PTR_PlayerControlsCrane_0094e5e8
// Address:  0x94e5e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 58 cd 00 00 00 00 00
// Decoded value:   00cd5850

pointer PTR_PlayerControlsCrane_0094e5e8 = 00cd5850;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x754028` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | READ | No |
| `0x6c2ee8` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x5fa364` | CRope::DoControlsApply | CRope | READ | No |
| `0x5f7c18` | CRopes::Init | CRopes | READ | No |
| `0x5f8050` | CRope::Update | CRope | READ | No |
| `0x50084c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x500830` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x5df120` | CPad::GetSprint | CPad | READ | No |
| `0x5df244` | CPad::SprintJustDown | CPad | READ | No |
| `0x5df258` | CPad::SprintJustDown | CPad | READ | No |
| `0x5defbc` | CPad::JumpJustDown | CPad | READ | No |
| `0x4fcc40` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcc18` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcc04` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd5850` | — | — | — | DATA | No |
