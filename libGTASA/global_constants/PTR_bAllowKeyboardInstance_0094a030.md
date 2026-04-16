# Global `PTR_bAllowKeyboardInstance_0094a030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 dd 95 00 00 00 00 00`

**Decoded Value:** `0095ddf0`

### C-like Declaration

```c
// Global Variable: PTR_bAllowKeyboardInstance_0094a030
// Address:  0x94a030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 dd 95 00 00 00 00 00
// Decoded value:   0095ddf0

pointer PTR_bAllowKeyboardInstance_0094a030 = 0095ddf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x446bd8` | CHID::CheckForInputChange | CHID | READ | No |
| `0x446c4c` | CHID::CheckForInputChange | CHID | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ddf0` | — | — | — | DATA | No |
