# Global `PTR_bForceProcessControl_0094c430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c430` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ee ca cd 00 00 00 00 00`

**Decoded Value:** `00cdcaee`

### C-like Declaration

```c
// Global Variable: PTR_bForceProcessControl_0094c430
// Address:  0x94c430
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ee ca cd 00 00 00 00 00
// Decoded value:   00cdcaee

pointer PTR_bForceProcessControl_0094c430 = 00cdcaee;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x60c118` | CWorld::Process | CWorld | READ | No |
| `0x60c194` | CWorld::Process | CWorld | READ | No |
| `0x60c178` | CWorld::Process | CWorld | READ | No |
| `0x7831b4` | CBike::ProcessControl | CBike | READ | No |
| `0x698ba8` | CPed::ProcessControl | CPed | READ | No |
| `0x606ea8` | CWorld::Initialise | CWorld | READ | No |
| `0x774b54` | CAutomobile::ProcessControl | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcdcaee` | — | — | — | DATA | No |
