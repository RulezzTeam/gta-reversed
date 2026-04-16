# Global `s_fire_large_008447c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8447c9` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 69 72 65 5f 6c 61 72 67 65 00`

**Decoded Value:** `fire_large`

### C-like Declaration

```c
// Global Variable: s_fire_large_008447c9
// Address:  0x8447c9
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 69 72 65 5f 6c 61 72 67 65 00
// Decoded value:   fire_large

const char* s_fire_large_008447c9 = "fire_large";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d44a4` | CFire::ProcessFire | CFire | PARAM | No |
| `0x5d42d0` | CFire::ProcessFire | CFire | PARAM | No |
| `0x7714e0` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | PARAM | No |
| `0x53ffac` | FxSystem_c::DoFxAudio | FxSystem_c | PARAM | No |
| `0x5d5594` | CFireManager::StartScriptFire | CFireManager | PARAM | No |
| `0x5d48a4` | CFire::CreateFxSysForStrength | CFire | PARAM | No |
| `0x5d4c0c` | CFireManager::StartFire | CFireManager | PARAM | No |
| `0x5d51e0` | CFireManager::ExtinguishPointWithWater | CFireManager | PARAM | No |
| `0x5d4758` | CFireManager::StartFire | CFireManager | PARAM | No |
