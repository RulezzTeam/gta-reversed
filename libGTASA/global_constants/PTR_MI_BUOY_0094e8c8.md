# Global `PTR_MI_BUOY_0094e8c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e8c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4a 62 98 00 00 00 00 00`

**Decoded Value:** `0098624a`

### C-like Declaration

```c
// Global Variable: PTR_MI_BUOY_0094e8c8
// Address:  0x94e8c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4a 62 98 00 00 00 00 00
// Decoded value:   0098624a

pointer PTR_MI_BUOY_0094e8c8 = 0098624a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63b9cc` | CObject::Init | CObject | READ | No |
| `0x652e94` | MatchAllModelStrings | — | READ | No |
| `0x610550` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x6cd904` | CPopulation::ConvertToRealObject | CPopulation | READ | No |
| `0x63caa8` | CObject::ProcessControl | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98624a` | — | — | — | DATA | No |
