# Global `PTR_IsFullyOpen_0093f6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f6d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 17 79 00 00 00 00 00`

**Decoded Value:** `007917ec`

### C-like Declaration

```c
// Global Variable: PTR_IsFullyOpen_0093f6d0
// Address:  0x93f6d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 17 79 00 00 00 00 00
// Decoded value:   007917ec

pointer PTR_IsFullyOpen_0093f6d0 = 007917ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cc44` | CDoor::IsFullyOpen | CDoor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7917ec` | CDoor::IsFullyOpen | — | — | DATA | No |
