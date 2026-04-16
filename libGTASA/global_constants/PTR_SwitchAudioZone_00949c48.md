# Global `PTR_SwitchAudioZone_00949c48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949c48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 bf 59 00 00 00 00 00`

**Decoded Value:** `0059bf88`

### C-like Declaration

```c
// Global Variable: PTR_SwitchAudioZone_00949c48
// Address:  0x949c48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 bf 59 00 00 00 00 00
// Decoded value:   0059bf88

pointer PTR_SwitchAudioZone_00949c48 = 0059bf88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331734` | CAudioZones::SwitchAudioZone | CAudioZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59bf88` | CAudioZones::SwitchAudioZone | — | — | DATA | No |
