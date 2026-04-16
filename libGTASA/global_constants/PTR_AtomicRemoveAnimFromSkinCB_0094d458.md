# Global `PTR_AtomicRemoveAnimFromSkinCB_0094d458`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d458` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 5a 7f 00 00 00 00 00`

**Decoded Value:** `007f5a3c`

### C-like Declaration

```c
// Global Variable: PTR_AtomicRemoveAnimFromSkinCB_0094d458
// Address:  0x94d458
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 5a 7f 00 00 00 00 00
// Decoded value:   007f5a3c

pointer PTR_AtomicRemoveAnimFromSkinCB_0094d458 = 007f5a3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x69b354` | CPed::RemoveWeaponModel | CPed | READ | No |
| `0x69b440` | CPed::RemoveGogglesModel | CPed | READ | No |
| `0x5cb70c` | CEntity::DeleteRwObject | CEntity | READ | No |
| `0x74aaf0` | CTaskSimpleJetPack::~CTaskSimpleJetPack | CTaskSimpleJetPack | READ | No |
| `0x560ec4` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | READ | No |
| `0x561168` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | READ | No |
| `0x5674bc` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f5a3c` | AtomicRemoveAnimFromSkinCB | — | — | DATA | No |
