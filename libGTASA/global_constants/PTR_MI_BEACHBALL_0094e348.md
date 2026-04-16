# Global `PTR_MI_BEACHBALL_0094e348`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e348` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `72 62 98 00 00 00 00 00`

**Decoded Value:** `00986272`

### C-like Declaration

```c
// Global Variable: PTR_MI_BEACHBALL_0094e348
// Address:  0x94e348
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 72 62 98 00 00 00 00 00
// Decoded value:   00986272

pointer PTR_MI_BEACHBALL_0094e348 = 00986272;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc6e0` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca964` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x6530a0` | MatchAllModelStrings | — | READ | No |
| `0x7c0680` | CWaterLevel::CreateBeachToy | CWaterLevel | READ | No |
| `0x65ea68` | InitModelIndices | — | READ | No |
| `0x6cd448` | CPopulation::ManageObject | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986272` | — | — | — | DATA | No |
