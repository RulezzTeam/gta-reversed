# Global `PTR_TryLoadSound_00942208`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942208` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 8a 43 00 00 00 00 00`

**Decoded Value:** `00438a7c`

### C-like Declaration

```c
// Global Variable: PTR_TryLoadSound_00942208
// Address:  0x942208
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 8a 43 00 00 00 00 00
// Decoded value:   00438a7c

pointer PTR_TryLoadSound_00942208 = 00438a7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3222b4` | LoadTask::TryLoadSound | LoadTask | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x438a7c` | LoadTask::TryLoadSound | — | — | DATA | No |
