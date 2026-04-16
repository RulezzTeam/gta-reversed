# Global `PTR_ResetOnPlayerDeath_00945fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945fa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 8f 4c 00 00 00 00 00`

**Decoded Value:** `004c8f4c`

### C-like Declaration

```c
// Global Variable: PTR_ResetOnPlayerDeath_00945fa0
// Address:  0x945fa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 8f 4c 00 00 00 00 00
// Decoded value:   004c8f4c

pointer PTR_ResetOnPlayerDeath_00945fa0 = 004c8f4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329de4` | CDarkel::ResetOnPlayerDeath | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c8f4c` | CDarkel::ResetOnPlayerDeath | — | — | DATA | No |
