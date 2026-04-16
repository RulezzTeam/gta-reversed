# Global `PTR_IsGarageClosed_009487c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9487c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 98 4d 00 00 00 00 00`

**Decoded Value:** `004d9860`

### C-like Declaration

```c
// Global Variable: PTR_IsGarageClosed_009487c0
// Address:  0x9487c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 98 4d 00 00 00 00 00
// Decoded value:   004d9860

pointer PTR_IsGarageClosed_009487c0 = 004d9860;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ee24` | CGarages::IsGarageClosed | CGarages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4d9860` | CGarages::IsGarageClosed | — | — | DATA | No |
