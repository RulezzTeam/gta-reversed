# Global `PTR_g_waterCreatureMan_0094b6d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b6d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 45 db 00 00 00 00 00`

**Decoded Value:** `00db4540`

### C-like Declaration

```c
// Global Variable: PTR_g_waterCreatureMan_0094b6d8
// Address:  0x94b6d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 45 db 00 00 00 00 00
// Decoded value:   00db4540

pointer PTR_g_waterCreatureMan_0094b6d8 = 00db4540;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b83e8` | WaterCreatureManager_c::Update | WaterCreatureManager_c | READ | No |
| `0x33852c` | _GLOBAL__sub_I_WaterCreatures.cpp | — | READ | No |
| `0x7b85d0` | WaterCreatureManager_c::TryToFreeUpWaterCreatures | WaterCreatureManager_c | READ | No |
| `0x7b8010` | WaterCreatureManager_c::Exit | WaterCreatureManager_c | READ | No |
| `0x7b7480` | WaterCreature_c::Exit | WaterCreature_c | READ | No |
| `0x7b7d30` | WaterCreature_c::Update | WaterCreature_c | READ | No |
| `0x65f874` | CGame::Init3 | CGame | READ | No |
| `0x5d66d4` | CGame::Process | CGame | READ | No |
| `0x5d5b34` | CGame::Shutdown | CGame | READ | No |
| `0x5d5e70` | CGame::ReInitGameObjectVariables | CGame | READ | No |
| `0x5d5f58` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x63c32c` | CObject::Create | CObject | READ | No |
| `0x63c650` | CObject::Create | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb4540` | — | — | — | DATA | No |
