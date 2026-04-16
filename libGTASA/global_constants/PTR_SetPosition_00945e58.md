# Global `PTR_SetPosition_00945e58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945e58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 bf 56 00 00 00 00 00`

**Decoded Value:** `0056bf30`

### C-like Declaration

```c
// Global Variable: PTR_SetPosition_00945e58
// Address:  0x945e58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 bf 56 00 00 00 00 00
// Decoded value:   0056bf30

pointer PTR_SetPosition_00945e58 = 0056bf30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329b54` | CAEAudioChannel::SetPosition | CAEAudioChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56bf30` | CAEAudioChannel::SetPosition | — | — | DATA | No |
