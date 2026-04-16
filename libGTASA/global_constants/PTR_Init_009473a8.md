# Global `PTR_Init_009473a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9473a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 0c 53 00 00 00 00 00`

**Decoded Value:** `00530c0c`

### C-like Declaration

```c
// Global Variable: PTR_Init_009473a8
// Address:  0x9473a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 0c 53 00 00 00 00 00
// Decoded value:   00530c0c

pointer PTR_Init_009473a8 = 00530c0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c5f4` | CTagManager::Init | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530c0c` | CTagManager::Init | — | — | DATA | No |
