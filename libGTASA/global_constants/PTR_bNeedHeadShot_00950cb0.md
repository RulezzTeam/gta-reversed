# Global `PTR_bNeedHeadShot_00950cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950cb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `41 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f41`

### C-like Declaration

```c
// Global Variable: PTR_bNeedHeadShot_00950cb0
// Address:  0x950cb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 41 1f a8 00 00 00 00 00
// Decoded value:   00a81f41

pointer PTR_bNeedHeadShot_00950cb0 = 00a81f41;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c995c` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c92c8` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f41` | — | — | — | DATA | No |
