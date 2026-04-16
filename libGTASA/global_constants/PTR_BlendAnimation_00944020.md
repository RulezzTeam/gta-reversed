# Global `PTR_BlendAnimation_00944020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 6d 56 00 00 00 00 00`

**Decoded Value:** `00566d8c`

### C-like Declaration

```c
// Global Variable: PTR_BlendAnimation_00944020
// Address:  0x944020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 6d 56 00 00 00 00 00
// Decoded value:   00566d8c

pointer PTR_BlendAnimation_00944020 = 00566d8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325ee4` | CAnimManager::BlendAnimation | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x566d8c` | CAnimManager::BlendAnimation | — | — | DATA | No |
