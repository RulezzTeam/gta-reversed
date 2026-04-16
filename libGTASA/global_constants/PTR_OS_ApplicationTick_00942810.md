# Global `PTR_OS_ApplicationTick_00942810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 af 80 00 00 00 00 00`

**Decoded Value:** `0080af48`

### C-like Declaration

```c
// Global Variable: PTR_OS_ApplicationTick_00942810
// Address:  0x942810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 af 80 00 00 00 00 00
// Decoded value:   0080af48

pointer PTR_OS_ApplicationTick_00942810 = 0080af48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322ec4` | OS_ApplicationTick | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80af48` | OS_ApplicationTick | — | — | DATA | No |
