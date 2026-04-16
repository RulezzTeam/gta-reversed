# Global `PTR_LoadCollisionModel_009418a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9418a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 0a 5d 00 00 00 00 00`

**Decoded Value:** `005d0aa0`

### C-like Declaration

```c
// Global Variable: PTR_LoadCollisionModel_009418a0
// Address:  0x9418a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 0a 5d 00 00 00 00 00
// Decoded value:   005d0aa0

pointer PTR_LoadCollisionModel_009418a0 = 005d0aa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320fe4` | CFileLoader::LoadCollisionModel | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0aa0` | CFileLoader::LoadCollisionModel | — | — | DATA | No |
