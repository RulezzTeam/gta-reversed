# Global `PTR_RemoveMember_00940420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 b6 6a 00 00 00 00 00`

**Decoded Value:** `006ab604`

### C-like Declaration

```c
// Global Variable: PTR_RemoveMember_00940420
// Address:  0x940420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 b6 6a 00 00 00 00 00
// Decoded value:   006ab604

pointer PTR_RemoveMember_00940420 = 006ab604;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e6e4` | CPedGroupMembership::RemoveMember | CPedGroupMembership | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ab604` | CPedGroupMembership::RemoveMember | — | — | DATA | No |
