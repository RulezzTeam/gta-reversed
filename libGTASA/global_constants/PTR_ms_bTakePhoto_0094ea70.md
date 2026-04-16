# Global `PTR_ms_bTakePhoto_0094ea70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `29 b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b029`

### C-like Declaration

```c
// Global Variable: PTR_ms_bTakePhoto_0094ea70
// Address:  0x94ea70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 29 b0 e2 00 00 00 00 00
// Decoded value:   00e2b029

pointer PTR_ms_bTakePhoto_0094ea70 = 00e2b029;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x803e0c` | CWeapon::TakePhotograph | CWeapon | READ | No |
| `0x7daae8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x50b5cc` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x800ab4` | CWeapon::InitialiseWeapons | CWeapon | READ | No |
| `0x61f9ec` | CHud::DrawAfterFade | CHud | READ | No |
| `0x46fb18` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x5d7c1c` | TakeJPegPhoto | — | READ | No |
| `0x807c54` | CWeapon::StaticUpdate | CWeapon | READ | No |
| `0x7d7d04` | CPostEffects::Render | CPostEffects | READ | No |
| `0x61f700` | CHud::Draw | CHud | READ | No |
| `0x47e4d4` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b029` | — | — | — | DATA | No |
