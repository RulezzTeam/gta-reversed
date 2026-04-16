# Global `PTR_UpdateNumTagged_00943a98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943a98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 0f 53 00 00 00 00 00`

**Decoded Value:** `00530f30`

### C-like Declaration

```c
// Global Variable: PTR_UpdateNumTagged_00943a98
// Address:  0x943a98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 0f 53 00 00 00 00 00
// Decoded value:   00530f30

pointer PTR_UpdateNumTagged_00943a98 = 00530f30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3253d4` | CTagManager::UpdateNumTagged | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530f30` | CTagManager::UpdateNumTagged | — | — | DATA | No |
