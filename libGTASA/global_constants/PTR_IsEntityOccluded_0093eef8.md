# Global `PTR_IsEntityOccluded_0093eef8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eef8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 4b 7d 00 00 00 00 00`

**Decoded Value:** `007d4b80`

### C-like Declaration

```c
// Global Variable: PTR_IsEntityOccluded_0093eef8
// Address:  0x93eef8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 4b 7d 00 00 00 00 00
// Decoded value:   007d4b80

pointer PTR_IsEntityOccluded_0093eef8 = 007d4b80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bc94` | CEntity::IsEntityOccluded | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7d4b80` | CEntity::IsEntityOccluded | — | — | DATA | No |
