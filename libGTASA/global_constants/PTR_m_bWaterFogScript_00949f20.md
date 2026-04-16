# Global `PTR_m_bWaterFogScript_00949f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `75 df 98 00 00 00 00 00`

**Decoded Value:** `0098df75`

### C-like Declaration

```c
// Global Variable: PTR_m_bWaterFogScript_00949f20
// Address:  0x949f20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 75 df 98 00 00 00 00 00
// Decoded value:   0098df75

pointer PTR_m_bWaterFogScript_00949f20 = 0098df75;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c02a0` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x500850` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x7d7200` | CPostEffects::ScriptResetForEffects | CPostEffects | READ | No |
| `0x4fcc44` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |
| `0x4fcc28` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98df75` | — | — | — | DATA | No |
