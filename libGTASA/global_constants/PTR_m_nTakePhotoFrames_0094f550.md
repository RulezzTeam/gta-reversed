# Global `PTR_m_nTakePhotoFrames_0094f550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b02c`

### C-like Declaration

```c
// Global Variable: PTR_m_nTakePhotoFrames_0094f550
// Address:  0x94f550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c b0 e2 00 00 00 00 00
// Decoded value:   00e2b02c

pointer PTR_m_nTakePhotoFrames_0094f550 = 00e2b02c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x803e10` | CWeapon::TakePhotograph | CWeapon | READ | No |
| `0x50b5d0` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x807c60` | CWeapon::StaticUpdate | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b02c` | — | — | — | DATA | No |
