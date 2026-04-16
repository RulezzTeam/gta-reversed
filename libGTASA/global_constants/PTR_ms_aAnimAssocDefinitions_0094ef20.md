# Global `PTR_ms_aAnimAssocDefinitions_0094ef20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 59 96 00 00 00 00 00`

**Decoded Value:** `00965940`

### C-like Declaration

```c
// Global Variable: PTR_ms_aAnimAssocDefinitions_0094ef20
// Address:  0x94ef20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 59 96 00 00 00 00 00
// Decoded value:   00965940

pointer PTR_ms_aAnimAssocDefinitions_0094ef20 = 00965940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x567364` | CAnimManager::CreateAnimAssocGroups | CAnimManager | READ | No |
| `0x567530` | CAnimManager::AddAnimAssocDefinition | CAnimManager | READ | No |
| `0x5676dc` | CAnimManager::RegisterAnimBlock | CAnimManager | READ | No |
| `0x567f80` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567968` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x5669f0` | CAnimManager::GetFirstAssocGroup | CAnimManager | READ | No |
| `0x566af4` | CAnimManager::GetAnimGroupName | CAnimManager | READ | No |
| `0x566b08` | CAnimManager::GetAnimBlockName | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x965940` | — | — | — | DATA | No |
