# Global `PTR_ShutdownForRestart_0093e7d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e7d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 04 53 00 00 00 00 00`

**Decoded Value:** `00530438`

### C-like Declaration

```c
// Global Variable: PTR_ShutdownForRestart_0093e7d8
// Address:  0x93e7d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 04 53 00 00 00 00 00
// Decoded value:   00530438

pointer PTR_ShutdownForRestart_0093e7d8 = 00530438;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ae54` | CStuntJumpManager::ShutdownForRestart | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530438` | CStuntJumpManager::ShutdownForRestart | — | — | DATA | No |
