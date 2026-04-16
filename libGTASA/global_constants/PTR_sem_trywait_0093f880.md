# Global `PTR_sem_trywait_0093f880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 e1 e3 00 00 00 00 00`

**Decoded Value:** `00e3e180`

### C-like Declaration

```c
// Global Variable: PTR_sem_trywait_0093f880
// Address:  0x93f880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 e1 e3 00 00 00 00 00
// Decoded value:   00e3e180

pointer PTR_sem_trywait_0093f880 = 00e3e180;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cfa4` | <EXTERNAL>::sem_trywait | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e180` | <EXTERNAL>::sem_trywait | — | — | DATA | No |
