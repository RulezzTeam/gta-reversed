# Global `PTR_aMessages_009504a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9504a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 71 a9 00 00 00 00 00`

**Decoded Value:** `00a971e8`

### C-like Declaration

```c
// Global Variable: PTR_aMessages_009504a0
// Address:  0x9504a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 71 a9 00 00 00 00 00
// Decoded value:   00a971e8

pointer PTR_aMessages_009504a0 = 00a971e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e879c` | CPickups::RenderPickUpText | CPickups | READ | No |
| `0x4e793c` | CPickups::DoPickUpEffects | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa971e8` | — | — | — | DATA | No |
