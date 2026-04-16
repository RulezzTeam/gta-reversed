# Global `PTR_NoResprays_0094c3a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c3a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7f 55 a8 00 00 00 00 00`

**Decoded Value:** `00a8557f`

### C-like Declaration

```c
// Global Variable: PTR_NoResprays_0094c3a8
// Address:  0x94c3a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7f 55 a8 00 00 00 00 00
// Decoded value:   00a8557f

pointer PTR_NoResprays_0094c3a8 = 00a8557f;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3ea8` | CGarages::Init | CGarages | READ | No |
| `0x4d4034` | CGarages::Init_AfterRestart | CGarages | READ | No |
| `0x50b31c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4efd90` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x67d250` | CGarages::Load | CGarages | READ | No |
| `0x67ceb4` | CGarages::Save | CGarages | READ | No |
| `0x4d58e8` | CGarage::Update | CGarage | READ | No |
| `0x4d4ad4` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8557f` | — | — | — | DATA | No |
