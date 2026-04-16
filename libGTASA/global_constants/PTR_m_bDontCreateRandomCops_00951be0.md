# Global `PTR_m_bDontCreateRandomCops_00951be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951be0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90ab4`

### C-like Declaration

```c
// Global Variable: PTR_m_bDontCreateRandomCops_00951be0
// Address:  0x951be0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 0a d9 00 00 00 00 00
// Decoded value:   00d90ab4

pointer PTR_m_bDontCreateRandomCops_00951be0 = 00d90ab4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb5b8` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6ca8f0` | CPopCycle::FindNewPedType | CPopCycle | READ | No |
| `0x4efd8c` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x508d1c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x4adf58` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90ab4` | — | — | — | DATA | No |
