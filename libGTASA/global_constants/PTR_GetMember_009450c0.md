# Global `PTR_GetMember_009450c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9450c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 b9 6a 00 00 00 00 00`

**Decoded Value:** `006ab910`

### C-like Declaration

```c
// Global Variable: PTR_GetMember_009450c0
// Address:  0x9450c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 b9 6a 00 00 00 00 00
// Decoded value:   006ab910

pointer PTR_GetMember_009450c0 = 006ab910;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328024` | CPedGroupMembership::GetMember | CPedGroupMembership | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ab910` | CPedGroupMembership::GetMember | — | — | DATA | No |
