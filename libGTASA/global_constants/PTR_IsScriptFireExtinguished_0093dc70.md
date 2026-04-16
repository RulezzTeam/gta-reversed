# Global `PTR_IsScriptFireExtinguished_0093dc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dc70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 55 5d 00 00 00 00 00`

**Decoded Value:** `005d55e8`

### C-like Declaration

```c
// Global Variable: PTR_IsScriptFireExtinguished_0093dc70
// Address:  0x93dc70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 55 5d 00 00 00 00 00
// Decoded value:   005d55e8

pointer PTR_IsScriptFireExtinguished_0093dc70 = 005d55e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319784` | CFireManager::IsScriptFireExtinguished | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d55e8` | CFireManager::IsScriptFireExtinguished | — | — | DATA | No |
