# Global `PTR_vtable_0094df10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94df10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 8b 93 00 00 00 00 00`

**Decoded Value:** `00938b18`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094df10
// Address:  0x94df10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 8b 93 00 00 00 00 00
// Decoded value:   00938b18

pointer PTR_vtable_0094df10 = 00938b18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72a08c` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x73128c` | CTaskComplexSignalAtPed::Clone | CTaskComplexSignalAtPed | READ | No |
| `0x72e0bc` | CTaskComplexSignalAtPed::CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | READ | No |
| `0x72e178` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | READ | No |
| `0x72e11c` | CTaskComplexSignalAtPed::~CTaskComplexSignalAtPed | CTaskComplexSignalAtPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938b18` | — | — | — | DATA | No |
