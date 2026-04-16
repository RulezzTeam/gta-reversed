# Global `PTR_GetSpeed_009437a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9437a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 10 5e 00 00 00 00 00`

**Decoded Value:** `005e1038`

### C-like Declaration

```c
// Global Variable: PTR_GetSpeed_009437a0
// Address:  0x9437a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 10 5e 00 00 00 00 00
// Decoded value:   005e1038

pointer PTR_GetSpeed_009437a0 = 005e1038;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324de4` | CPhysical::GetSpeed | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5e1038` | CPhysical::GetSpeed | — | — | DATA | No |
