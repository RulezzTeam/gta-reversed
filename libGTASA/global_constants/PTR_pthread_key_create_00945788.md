# Global `PTR_pthread_key_create_00945788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 e5 e3 00 00 00 00 00`

**Decoded Value:** `00e3e580`

### C-like Declaration

```c
// Global Variable: PTR_pthread_key_create_00945788
// Address:  0x945788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 e5 e3 00 00 00 00 00
// Decoded value:   00e3e580

pointer PTR_pthread_key_create_00945788 = 00e3e580;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328db4` | <EXTERNAL>::pthread_key_create | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e580` | <EXTERNAL>::pthread_key_create | — | — | DATA | No |
