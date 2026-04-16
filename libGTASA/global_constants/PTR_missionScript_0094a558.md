# Global `PTR_missionScript_0094a558`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a558` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 86 d8 00 00 00 00 00`

**Decoded Value:** `00d88618`

### C-like Declaration

```c
// Global Variable: PTR_missionScript_0094a558
// Address:  0x94a558
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 86 d8 00 00 00 00 00
// Decoded value:   00d88618

pointer PTR_missionScript_0094a558 = 00d88618;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67beb8` | CPools::LoadPedPool | CPools | READ | No |
| `0x6779b8` | CPedIntelligence::Load | CPedIntelligence | READ | No |
| `0x67ed8c` | CTheScripts::Load | CTheScripts | READ | No |
| `0x6790c4` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd88618` | — | — | — | DATA | No |
