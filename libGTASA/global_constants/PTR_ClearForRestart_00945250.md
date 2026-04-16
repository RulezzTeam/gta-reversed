# Global `PTR_ClearForRestart_00945250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945250` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 73 60 00 00 00 00 00`

**Decoded Value:** `006073f0`

### C-like Declaration

```c
// Global Variable: PTR_ClearForRestart_00945250
// Address:  0x945250
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 73 60 00 00 00 00 00
// Decoded value:   006073f0

pointer PTR_ClearForRestart_00945250 = 006073f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328344` | CWorld::ClearForRestart | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6073f0` | CWorld::ClearForRestart | — | — | DATA | No |
