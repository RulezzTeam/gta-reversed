# Global `PTR_SkipBriefsClear_009509f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9509f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `16 b3 d9 00 00 00 00 00`

**Decoded Value:** `00d9b316`

### C-like Declaration

```c
// Global Variable: PTR_SkipBriefsClear_009509f0
// Address:  0x9509f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 16 b3 d9 00 00 00 00 00
// Decoded value:   00d9b316

pointer PTR_SkipBriefsClear_009509f0 = 00d9b316;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76b0a0` | CMessages::ClearPreviousBriefArray | CMessages | READ | No |
| `0x76b028` | CMessages::Init | CMessages | READ | No |
| `0x76cf68` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | READ | No |
| `0x6d40ec` | CGenericGameStorage::DoAnytimeSavingStuffAfterSucessLoad | CGenericGameStorage | READ | No |
| `0x6d4138` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9b316` | — | — | — | DATA | No |
