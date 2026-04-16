# Global `PTR_THRUST_MAX_ANGLE_00950260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 ce 98 00 00 00 00 00`

**Decoded Value:** `0098ce34`

### C-like Declaration

```c
// Global Variable: PTR_THRUST_MAX_ANGLE_00950260
// Address:  0x950260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 ce 98 00 00 00 00 00
// Decoded value:   0098ce34

pointer PTR_THRUST_MAX_ANGLE_00950260 = 0098ce34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74b0d0` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
| `0x74b16c` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
| `0x74b6d0` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ce34` | — | — | — | DATA | No |
