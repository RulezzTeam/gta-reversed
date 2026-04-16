# Global `PTR_MI_TRAINCROSSING1_0094b210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b210` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b2 62 98 00 00 00 00 00`

**Decoded Value:** `009862b2`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAINCROSSING1_0094b210
// Address:  0x94b210
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b2 62 98 00 00 00 00 00
// Decoded value:   009862b2

pointer PTR_MI_TRAINCROSSING1_0094b210 = 009862b2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63bb50` | CObject::Init | CObject | READ | No |
| `0x63bf10` | CObject::~CObject | CObject | READ | No |
| `0x653320` | MatchAllModelStrings | — | READ | No |
| `0x63da5c` | CObject::ProcessTrainCrossingBehaviour | CObject | READ | No |
| `0x63daf4` | CObject::ProcessTrainCrossingBehaviour | CObject | READ | No |
| `0x63d4ac` | CObject::ProcessControlLogic | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862b2` | — | — | — | DATA | No |
