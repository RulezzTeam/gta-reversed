# Global `PTR_GetSteeringMode_009449b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9449b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 c3 5d 00 00 00 00 00`

**Decoded Value:** `005dc3f4`

### C-like Declaration

```c
// Global Variable: PTR_GetSteeringMode_009449b0
// Address:  0x9449b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 c3 5d 00 00 00 00 00
// Decoded value:   005dc3f4

pointer PTR_GetSteeringMode_009449b0 = 005dc3f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327204` | CPad::GetSteeringMode | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dc3f4` | CPad::GetSteeringMode | — | — | DATA | No |
