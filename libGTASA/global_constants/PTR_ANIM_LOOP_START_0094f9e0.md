# Global `PTR_ANIM_LOOP_START_0094f9e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f9e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c cd 98 00 00 00 00 00`

**Decoded Value:** `0098cd8c`

### C-like Declaration

```c
// Global Variable: PTR_ANIM_LOOP_START_0094f9e0
// Address:  0x94f9e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c cd 98 00 00 00 00 00
// Decoded value:   0098cd8c

pointer PTR_ANIM_LOOP_START_0094f9e0 = 0098cd8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e81f0` | CTaskSimpleGangDriveBy::ManageAnim | CTaskSimpleGangDriveBy | READ | No |
| `0x6e8950` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | READ | No |
| `0x6e89d0` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | READ | No |
| `0x6e8610` | CTaskSimpleGangDriveBy::ProcessPed | CTaskSimpleGangDriveBy | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cd8c` | — | — | — | DATA | No |
