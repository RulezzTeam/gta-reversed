# Global `PTR_ProcessEntityCollision_00940e38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940e38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c c6 77 00 00 00 00 00`

**Decoded Value:** `0077c60c`

### C-like Declaration

```c
// Global Variable: PTR_ProcessEntityCollision_00940e38
// Address:  0x940e38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c c6 77 00 00 00 00 00
// Decoded value:   0077c60c

pointer PTR_ProcessEntityCollision_00940e38 = 0077c60c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fb14` | CAutomobile::ProcessEntityCollision | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x77c60c` | CAutomobile::ProcessEntityCollision | — | — | DATA | No |
