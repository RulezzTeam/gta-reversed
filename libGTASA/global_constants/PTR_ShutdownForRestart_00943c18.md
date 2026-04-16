# Global `PTR_ShutdownForRestart_00943c18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943c18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 0c 53 00 00 00 00 00`

**Decoded Value:** `00530c28`

### C-like Declaration

```c
// Global Variable: PTR_ShutdownForRestart_00943c18
// Address:  0x943c18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 0c 53 00 00 00 00 00
// Decoded value:   00530c28

pointer PTR_ShutdownForRestart_00943c18 = 00530c28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3256d4` | CTagManager::ShutdownForRestart | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530c28` | CTagManager::ShutdownForRestart | — | — | DATA | No |
