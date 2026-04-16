# Global `PTR_cullDisabled_0094cfd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cfd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 a1 99 00 00 00 00 00`

**Decoded Value:** `0099a1a8`

### C-like Declaration

```c
// Global Variable: PTR_cullDisabled_0094cfd0
// Address:  0x94cfd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 a1 99 00 00 00 00 00
// Decoded value:   0099a1a8

pointer PTR_cullDisabled_0094cfd0 = 0099a1a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364ea4` | es2SetCull | — | READ | No |
| `0x364f60` | RQ_Command_rqDisableCull | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a1a8` | — | — | — | DATA | No |
