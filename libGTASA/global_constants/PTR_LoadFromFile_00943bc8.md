# Global `PTR_LoadFromFile_00943bc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943bc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 c2 46 00 00 00 00 00`

**Decoded Value:** `0046c274`

### C-like Declaration

```c
// Global Variable: PTR_LoadFromFile_00943bc8
// Address:  0x943bc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 c2 46 00 00 00 00 00
// Decoded value:   0046c274

pointer PTR_LoadFromFile_00943bc8 = 0046c274;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325634` | CTouchInterface::LoadFromFile | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46c274` | CTouchInterface::LoadFromFile | — | — | DATA | No |
