# Global `PTR_deletingEscalator_00950358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950358` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c c3 dc 00 00 00 00 00`

**Decoded Value:** `00dcc31c`

### C-like Declaration

```c
// Global Variable: PTR_deletingEscalator_00950358
// Address:  0x950358
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c c3 dc 00 00 00 00 00
// Decoded value:   00dcc31c

pointer PTR_deletingEscalator_00950358 = 00dcc31c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7ca918` | CEscalator::SwitchOff | CEscalator | READ | No |
| `0x7ca9b4` | CEntity::RemoveEscalatorsForEntity | CEntity | READ | No |
| `0x7cb1f4` | CEscalator::Update | CEscalator | READ | No |
| `0x7ca050` | CEscalators::Shutdown | CEscalators | READ | No |
| `0x7c9d94` | CEscalators::Init | CEscalators | READ | No |
| `0x7c9f48` | CMovingThings::Shutdown | CMovingThings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdcc31c` | — | — | — | DATA | No |
