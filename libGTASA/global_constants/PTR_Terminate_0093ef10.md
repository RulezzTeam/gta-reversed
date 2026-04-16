# Global `PTR_Terminate_0093ef10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ef10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 0b 57 00 00 00 00 00`

**Decoded Value:** `00570b7c`

### C-like Declaration

```c
// Global Variable: PTR_Terminate_0093ef10
// Address:  0x93ef10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 0b 57 00 00 00 00 00
// Decoded value:   00570b7c

pointer PTR_Terminate_0093ef10 = 00570b7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bcc4` | CAEFireAudioEntity::Terminate | CAEFireAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x570b7c` | CAEFireAudioEntity::Terminate | — | — | DATA | No |
