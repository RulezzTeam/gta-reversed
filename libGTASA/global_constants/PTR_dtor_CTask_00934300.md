# Global `PTR_~CTask_00934300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x934300` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `48 73 6d 00 00 00 00 00`

**Decoded Value:** `006d7348`

### C-like Declaration

```c
// Global Variable: PTR_~CTask_00934300
// Address:  0x934300
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 48 73 6d 00 00 00 00 00
// Decoded value:   006d7348

pointer PTR_~CTask_00934300 = 006d7348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x509bf4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | DATA | No |
| `0x6edd0c` | CTaskSimpleSetCharIgnoreWeaponRangeFlag::Clone | CTaskSimpleSetCharIgnoreWeaponRangeFlag | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7348` | CTask::~CTask | — | — | DATA | No |
