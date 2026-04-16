# Global `PTR_MI_TRAINCROSSING_0094dea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 62 98 00 00 00 00 00`

**Decoded Value:** `009862b0`

### C-like Declaration

```c
// Global Variable: PTR_MI_TRAINCROSSING_0094dea0
// Address:  0x94dea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 62 98 00 00 00 00 00
// Decoded value:   009862b0

pointer PTR_MI_TRAINCROSSING_0094dea0 = 009862b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63bb3c` | CObject::Init | CObject | READ | No |
| `0x65330c` | MatchAllModelStrings | — | READ | No |
| `0x5d2414` | CFileLoader::LoadObjectInstance | CFileLoader | READ | No |
| `0x63d494` | CObject::ProcessControlLogic | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862b0` | — | — | — | DATA | No |
