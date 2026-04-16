# Global `PTR_MI_BRIEFCASE_0094c168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 62 98 00 00 00 00 00`

**Decoded Value:** `0098621c`

### C-like Declaration

```c
// Global Variable: PTR_MI_BRIEFCASE_0094c168
// Address:  0x94c168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 62 98 00 00 00 00 00
// Decoded value:   0098621c

pointer PTR_MI_BRIEFCASE_0094c168 = 0098621c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cbff8` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca924` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652cc8` | MatchAllModelStrings | — | READ | No |
| `0x65e8d0` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98621c` | — | — | — | DATA | No |
