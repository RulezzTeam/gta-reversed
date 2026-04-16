# Global `m_bWaterFogScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98df75` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** WaterLevel.h:258

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: m_bWaterFogScript
// Address:  0x98df75
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.h:258

// Raw bytes (hex): 01
// Decoded value:   True

bool m_bWaterFogScript = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f20` | — | — | DATA | No |
| `0x7c02a4` | CWaterLevel::RenderWaterFog | CWaterLevel | READ | No |
| `0x500860` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | WRITE | No |
| `0x7d721c` | CPostEffects::ScriptResetForEffects | CPostEffects | WRITE | No |
| `0x4fcc54` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | WRITE | No |
| `0x4fcc30` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | WRITE | No |
