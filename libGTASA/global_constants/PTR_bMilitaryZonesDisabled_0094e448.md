# Global `PTR_bMilitaryZonesDisabled_0094e448`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e448` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `75 19 e2 00 00 00 00 00`

**Decoded Value:** `00e21975`

### C-like Declaration

```c
// Global Variable: PTR_bMilitaryZonesDisabled_0094e448
// Address:  0x94e448
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 75 19 e2 00 00 00 00 00
// Decoded value:   00e21975

pointer PTR_bMilitaryZonesDisabled_0094e448 = 00e21975;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3c0c` | CCullZones::Update | CCullZones | READ | No |
| `0x50b72c` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x4efdb0` | CMissionCleanup::Process | CMissionCleanup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21975` | — | — | — | DATA | No |
