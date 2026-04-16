# Global `g_waterCreatureMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb4540` |
| **Type** | `WaterCreatureManager_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 9272 bytes |

## Comments

**EOL Comment:** WaterCreatures.cpp:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_waterCreatureMan
// Address:  0xdb4540
// Type:     WaterCreatureManager_c
// Size:     9272 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WaterCreatures.cpp:36


WaterCreatureManager_c g_waterCreatureMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b6d8` | — | — | DATA | No |
| `0x33853c` | _GLOBAL__sub_I_WaterCreatures.cpp | — | PARAM | No |
| `0x338574` | _GLOBAL__sub_I_WaterCreatures.cpp | — | PARAM | No |
| `0x7b7d30` | WaterCreature_c::Update | WaterCreature_c | PARAM | No |
| `0x65f874` | CGame::Init3 | CGame | PARAM | No |
| `0x5d66d4` | CGame::Process | CGame | PARAM | No |
| `0x5d5b34` | CGame::Shutdown | CGame | PARAM | No |
| `0x5d5e70` | CGame::ReInitGameObjectVariables | CGame | PARAM | No |
| `0x5d5f58` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x63c32c` | CObject::Create | CObject | PARAM | No |
| `0x63c650` | CObject::Create | CObject | PARAM | No |
