# Global `PTR_ms_aObjectInfo_0094c988`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c988` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 2f d3 00 00 00 00 00`

**Decoded Value:** `00d32f18`

### C-like Declaration

```c
// Global Variable: PTR_ms_aObjectInfo_0094c988
// Address:  0x94c988
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 2f d3 00 00 00 00 00
// Decoded value:   00d32f18

pointer PTR_ms_aObjectInfo_0094c988 = 00d32f18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63b884` | CObject::Init | CObject | READ | No |
| `0x6536dc` | CObjectData::Initialise | CObjectData | READ | No |
| `0x63f5a8` | CObjectData::SetObjectData | CObjectData | READ | No |
| `0x63f670` | CObjectData::SetObjectData | CObjectData | READ | No |
| `0x7fed04` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd32f18` | — | — | — | DATA | No |
