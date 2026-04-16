# Global `PTR_Update_00942098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 44 60 00 00 00 00 00`

**Decoded Value:** `006044b4`

### C-like Declaration

```c
// Global Variable: PTR_Update_00942098
// Address:  0x942098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 44 60 00 00 00 00 00
// Decoded value:   006044b4

pointer PTR_Update_00942098 = 006044b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321fd4` | CTimer::Update | CTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6044b4` | CTimer::Update | — | — | DATA | No |
