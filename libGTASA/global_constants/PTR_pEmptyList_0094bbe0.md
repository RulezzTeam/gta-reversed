# Global `PTR_pEmptyList_0094bbe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bbe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 3d cc 00 00 00 00 00`

**Decoded Value:** `00cc3d18`

### C-like Declaration

```c
// Global Variable: PTR_pEmptyList_0094bbe0
// Address:  0x94bbe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 3d cc 00 00 00 00 00
// Decoded value:   00cc3d18

pointer PTR_pEmptyList_0094bbe0 = 00cc3d18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f3ba0` | CEntity::RegisterReference | CEntity | READ | No |
| `0x5f3b0c` | CReferences::Init | CReferences | READ | No |
| `0x5f3dc4` | CEntity::PruneReferences | CEntity | READ | No |
| `0x5f3ea4` | CEntity::ResolveReferences | CEntity | READ | No |
| `0x5f3e3c` | CEntity::CleanUpOldReference | CEntity | READ | No |
| `0x5f3f48` | CReferences::RemoveReferencesToPlayer | CReferences | READ | No |
| `0x5f3fc0` | CReferences::RemoveReferencesToPlayer | CReferences | READ | No |
| `0x5f4064` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |
| `0x5f40f4` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |
| `0x5f4184` | CReferences::PruneAllReferencesInWorld | CReferences | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3d18` | — | — | — | DATA | No |
