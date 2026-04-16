# Global `PTR_IsLeader_009473d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9473d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c b9 6a 00 00 00 00 00`

**Decoded Value:** `006ab91c`

### C-like Declaration

```c
// Global Variable: PTR_IsLeader_009473d8
// Address:  0x9473d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c b9 6a 00 00 00 00 00
// Decoded value:   006ab91c

pointer PTR_IsLeader_009473d8 = 006ab91c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c654` | CPedGroupMembership::IsLeader | CPedGroupMembership | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ab91c` | CPedGroupMembership::IsLeader | — | — | DATA | No |
