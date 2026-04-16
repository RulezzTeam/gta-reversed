# Global `PTR_pthread_attr_init_00945300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 e5 e3 00 00 00 00 00`

**Decoded Value:** `00e3e548`

### C-like Declaration

```c
// Global Variable: PTR_pthread_attr_init_00945300
// Address:  0x945300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 e5 e3 00 00 00 00 00
// Decoded value:   00e3e548

pointer PTR_pthread_attr_init_00945300 = 00e3e548;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3284a4` | <EXTERNAL>::pthread_attr_init | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e548` | <EXTERNAL>::pthread_attr_init | — | — | DATA | No |
