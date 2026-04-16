# Global `PTR_LoadDefaultConfigFile_00945610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945610` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 c1 46 00 00 00 00 00`

**Decoded Value:** `0046c1b8`

### C-like Declaration

```c
// Global Variable: PTR_LoadDefaultConfigFile_00945610
// Address:  0x945610
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 c1 46 00 00 00 00 00
// Decoded value:   0046c1b8

pointer PTR_LoadDefaultConfigFile_00945610 = 0046c1b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328ac4` | CTouchInterface::LoadDefaultConfigFile | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46c1b8` | CTouchInterface::LoadDefaultConfigFile | — | — | DATA | No |
