# Global `PTR_CalcSoundLevelIncrement_009424f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9424f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 15 54 00 00 00 00 00`

**Decoded Value:** `0054158c`

### C-like Declaration

```c
// Global Variable: PTR_CalcSoundLevelIncrement_009424f8
// Address:  0x9424f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 15 54 00 00 00 00 00
// Decoded value:   0054158c

pointer PTR_CalcSoundLevelIncrement_009424f8 = 0054158c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322894` | CEvent::CalcSoundLevelIncrement | CEvent | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54158c` | CEvent::CalcSoundLevelIncrement | — | — | DATA | No |
