# Global `PTR_SetClockBeepCountdownSecs_00941bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941bd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c b3 4d 00 00 00 00 00`

**Decoded Value:** `004db37c`

### C-like Declaration

```c
// Global Variable: PTR_SetClockBeepCountdownSecs_00941bd0
// Address:  0x941bd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c b3 4d 00 00 00 00 00
// Decoded value:   004db37c

pointer PTR_SetClockBeepCountdownSecs_00941bd0 = 004db37c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321644` | COnscreenTimer::SetClockBeepCountdownSecs | COnscreenTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db37c` | COnscreenTimer::SetClockBeepCountdownSecs | — | — | DATA | No |
