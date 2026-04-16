# Global `PTR_CheckRedefineControlInput_009450b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9450b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 b8 61 00 00 00 00 00`

**Decoded Value:** `0061b8d4`

### C-like Declaration

```c
// Global Variable: PTR_CheckRedefineControlInput_009450b8
// Address:  0x9450b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 b8 61 00 00 00 00 00
// Decoded value:   0061b8d4

pointer PTR_CheckRedefineControlInput_009450b8 = 0061b8d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328014` | CMenuManager::CheckRedefineControlInput | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61b8d4` | CMenuManager::CheckRedefineControlInput | — | — | DATA | No |
