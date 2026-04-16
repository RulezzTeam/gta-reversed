# Global `PTR_XCoorGiven_0094d220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d220` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 05 a9 00 00 00 00 00`

**Decoded Value:** `00a905d8`

### C-like Declaration

```c
// Global Variable: PTR_XCoorGiven_0094d220
// Address:  0x94d220
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 05 a9 00 00 00 00 00
// Decoded value:   00a905d8

pointer PTR_XCoorGiven_0094d220 = 00a905d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e1324` | CPathFind::CompleteNewInterior | CPathFind | READ | No |
| `0x4e0de0` | CPathFind::AddNodeToNewInterior | CPathFind | READ | No |
| `0x4e0fe0` | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa905d8` | — | — | — | DATA | No |
