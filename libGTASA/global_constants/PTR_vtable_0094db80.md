# Global `PTR_vtable_0094db80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 85 93 00 00 00 00 00`

**Decoded Value:** `00938590`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094db80
// Address:  0x94db80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 85 93 00 00 00 00 00
// Decoded value:   00938590

pointer PTR_vtable_0094db80 = 00938590;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x727e54` | CTaskComplexSmartFleePoint::Clone | CTaskComplexSmartFleePoint | READ | No |
| `0x726a78` | CTaskComplexSmartFleeEntity::CreateSubTask | CTaskComplexSmartFleeEntity | READ | No |
| `0x726c9c` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | READ | No |
| `0x726124` | CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938590` | — | — | — | DATA | No |
