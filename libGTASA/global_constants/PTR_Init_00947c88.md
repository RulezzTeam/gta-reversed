# Global `PTR_Init_00947c88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947c88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 03 53 00 00 00 00 00`

**Decoded Value:** `00530300`

### C-like Declaration

```c
// Global Variable: PTR_Init_00947c88
// Address:  0x947c88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 03 53 00 00 00 00 00
// Decoded value:   00530300

pointer PTR_Init_00947c88 = 00530300;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d7b4` | CStuntJumpManager::Init | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530300` | CStuntJumpManager::Init | — | — | DATA | No |
