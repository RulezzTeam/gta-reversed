# Global `PTR_LoadCollisionFile_009435f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9435f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 08 5d 00 00 00 00 00`

**Decoded Value:** `005d0840`

### C-like Declaration

```c
// Global Variable: PTR_LoadCollisionFile_009435f0
// Address:  0x9435f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 08 5d 00 00 00 00 00
// Decoded value:   005d0840

pointer PTR_LoadCollisionFile_009435f0 = 005d0840;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324a84` | CFileLoader::LoadCollisionFile | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0840` | CFileLoader::LoadCollisionFile | — | — | DATA | No |
