# Global `deletingEscalator`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdcc31c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** fluff.cpp:3281

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: deletingEscalator
// Address:  0xdcc31c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  fluff.cpp:3281


bool deletingEscalator;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950358` | — | — | DATA | No |
| `0x7ca934` | CEscalator::SwitchOff | CEscalator | WRITE | No |
| `0x7ca94c` | CEscalator::SwitchOff | CEscalator | WRITE | No |
| `0x7caa34` | CEntity::RemoveEscalatorsForEntity | CEntity | WRITE | No |
| `0x7caa58` | CEntity::RemoveEscalatorsForEntity | CEntity | WRITE | No |
| `0x7cb210` | CEscalator::Update | CEscalator | WRITE | No |
| `0x7cb228` | CEscalator::Update | CEscalator | WRITE | No |
| `0x7ca0b0` | CEscalators::Shutdown | CEscalators | WRITE | No |
| `0x7ca0d4` | CEscalators::Shutdown | CEscalators | WRITE | No |
| `0x7c9df0` | CEscalators::Init | CEscalators | WRITE | No |
| `0x7c9e14` | CEscalators::Init | CEscalators | WRITE | No |
| `0x7c9eac` | CEscalators::Init | CEscalators | WRITE | No |
| `0x7c9ed0` | CEscalators::Init | CEscalators | WRITE | No |
| `0x7c9fa8` | CMovingThings::Shutdown | CMovingThings | WRITE | No |
| `0x7c9fcc` | CMovingThings::Shutdown | CMovingThings | WRITE | No |
