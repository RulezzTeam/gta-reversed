# Global `PTR_AddTag_00946b68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946b68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 0c 53 00 00 00 00 00`

**Decoded Value:** `00530ce0`

### C-like Declaration

```c
// Global Variable: PTR_AddTag_00946b68
// Address:  0x946b68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 0c 53 00 00 00 00 00
// Decoded value:   00530ce0

pointer PTR_AddTag_00946b68 = 00530ce0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b574` | CTagManager::AddTag | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530ce0` | CTagManager::AddTag | — | — | DATA | No |
