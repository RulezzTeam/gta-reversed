# Global `PTR_UnloadTextureDB_00945620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 f1 46 00 00 00 00 00`

**Decoded Value:** `0046f1f4`

### C-like Declaration

```c
// Global Variable: PTR_UnloadTextureDB_00945620
// Address:  0x945620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 f1 46 00 00 00 00 00
// Decoded value:   0046f1f4

pointer PTR_UnloadTextureDB_00945620 = 0046f1f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328ae4` | CTouchInterface::UnloadTextureDB | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46f1f4` | CTouchInterface::UnloadTextureDB | — | — | DATA | No |
