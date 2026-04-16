# Global `PTR_LoadCollisionFile_00940fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940fa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 22 65 00 00 00 00 00`

**Decoded Value:** `006522dc`

### C-like Declaration

```c
// Global Variable: PTR_LoadCollisionFile_00940fa0
// Address:  0x940fa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 22 65 00 00 00 00 00
// Decoded value:   006522dc

pointer PTR_LoadCollisionFile_00940fa0 = 006522dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fde4` | CFileLoader::LoadCollisionFile | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6522dc` | CFileLoader::LoadCollisionFile | — | — | DATA | No |
