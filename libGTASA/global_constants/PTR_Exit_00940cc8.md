# Global `PTR_Exit_00940cc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940cc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 24 6d 00 00 00 00 00`

**Decoded Value:** `006d2410`

### C-like Declaration

```c
// Global Variable: PTR_Exit_00940cc8
// Address:  0x940cc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 24 6d 00 00 00 00 00
// Decoded value:   006d2410

pointer PTR_Exit_00940cc8 = 006d2410;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f834` | BoneNodeManager_c::Exit | BoneNodeManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d2410` | BoneNodeManager_c::Exit | — | — | DATA | No |
