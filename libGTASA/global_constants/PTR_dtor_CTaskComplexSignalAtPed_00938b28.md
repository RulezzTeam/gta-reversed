# Global `PTR_~CTaskComplexSignalAtPed_00938b28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938b28` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `04 e1 72 00 00 00 00 00`

**Decoded Value:** `0072e104`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexSignalAtPed_00938b28
// Address:  0x938b28
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 04 e1 72 00 00 00 00 00
// Decoded value:   0072e104

pointer PTR_~CTaskComplexSignalAtPed_00938b28 = 0072e104;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72a098` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | DATA | No |
| `0x731298` | CTaskComplexSignalAtPed::Clone | CTaskComplexSignalAtPed | DATA | No |
| `0x72e0c8` | CTaskComplexSignalAtPed::CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | DATA | No |
| `0x72e180` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | DATA | No |
| `0x72e124` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x72e104` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | — | — | DATA | No |
