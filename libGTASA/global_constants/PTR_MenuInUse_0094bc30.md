# Global `PTR_MenuInUse_0094bc30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 10 d2 00 00 00 00 00`

**Decoded Value:** `00d21060`

### C-like Declaration

```c
// Global Variable: PTR_MenuInUse_0094bc30
// Address:  0x94bc30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 10 d2 00 00 00 00 00
// Decoded value:   00d21060

pointer PTR_MenuInUse_0094bc30 = 00d21060;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6218fc` | CMenuSystem::CheckForSelected | CMenuSystem | READ | No |
| `0x6218cc` | CMenuSystem::CheckForAccept | CMenuSystem | READ | No |
| `0x621958` | CMenuSystem::InputStandardMenu | CMenuSystem | READ | No |
| `0x6210c8` | CMenuSystem::CreateNewMenu | CMenuSystem | READ | No |
| `0x6216ac` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x6217d0` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x62172c` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x6216e8` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x620ed4` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620fd8` | CMenuSystem::SwitchOffMenu | CMenuSystem | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd21060` | — | — | — | DATA | No |
