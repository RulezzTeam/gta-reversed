# Global `PTR_MI_MONEY_00950360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950360` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 62 98 00 00 00 00 00`

**Decoded Value:** `00986214`

### C-like Declaration

```c
// Global Variable: PTR_MI_MONEY_00950360
// Address:  0x950360
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 62 98 00 00 00 00 00
// Decoded value:   00986214

pointer PTR_MI_MONEY_00950360 = 00986214;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cbfa8` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca8e8` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652c70` | MatchAllModelStrings | — | READ | No |
| `0x4e8b10` | CPickups::CreateSomeMoney | CPickups | READ | No |
| `0x511400` | CRunningScript::ProcessCommands700To799 | CRunningScript | READ | No |
| `0x65e8a0` | InitModelIndices | — | READ | No |
| `0x62c34c` | Interior_c::AddPickups | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986214` | — | — | — | DATA | No |
