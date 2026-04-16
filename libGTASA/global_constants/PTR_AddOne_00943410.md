# Global `PTR_AddOne_00943410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943410` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 b2 7c 00 00 00 00 00`

**Decoded Value:** `007cb278`

### C-like Declaration

```c
// Global Variable: PTR_AddOne_00943410
// Address:  0x943410
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 b2 7c 00 00 00 00 00
// Decoded value:   007cb278

pointer PTR_AddOne_00943410 = 007cb278;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3246c4` | CEscalators::AddOne | CEscalators | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cb278` | CEscalators::AddOne | — | — | DATA | No |
