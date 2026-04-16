# Global `PTR_g_breakMan_00950fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950fe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 1c d3 00 00 00 00 00`

**Decoded Value:** `00d31cf0`

### C-like Declaration

```c
// Global Variable: PTR_g_breakMan_00950fe0
// Address:  0x950fe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 1c d3 00 00 00 00 00
// Decoded value:   00d31cf0

pointer PTR_g_breakMan_00950fe0 = 00d31cf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4fbb80` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x5d8770` | RenderScene | — | READ | No |
| `0x5d8808` | RenderScene | — | READ | No |
| `0x63ee14` | CObject::ObjectFireDamage | CObject | READ | No |
| `0x5d66ac` | CGame::Process | CGame | READ | No |
| `0x3366b8` | _GLOBAL__sub_I_BreakObject.cpp | — | READ | No |
| `0x3366e4` | _GLOBAL__sub_I_BreakObject.cpp | — | READ | No |
| `0x5d5b10` | CGame::Shutdown | CGame | READ | No |
| `0x5d5fb8` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x63d0dc` | CObject::ObjectDamage | CObject | READ | No |
| `0x65c418` | CGame::InitialiseCoreDataAfterRW | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd31cf0` | — | — | — | DATA | No |
