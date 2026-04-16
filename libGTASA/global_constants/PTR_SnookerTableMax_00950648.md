# Global `PTR_SnookerTableMax_00950648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 cb cd 00 00 00 00 00`

**Decoded Value:** `00cdcb08`

### C-like Declaration

```c
// Global Variable: PTR_SnookerTableMax_00950648
// Address:  0x950648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 cb cd 00 00 00 00 00
// Decoded value:   00cdcb08

pointer PTR_SnookerTableMax_00950648 = 00cdcb08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5e1398` | CPhysical::ApplySpeed | CPhysical | READ | No |
| `0x501480` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | READ | No |
| `0x335bfc` | _GLOBAL__sub_I_World.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcb08` | — | — | — | DATA | No |
