# Global `PTR_NumGarages_0094ce20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ce20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 55 a8 00 00 00 00 00`

**Decoded Value:** `00a85560`

### C-like Declaration

```c
// Global Variable: PTR_NumGarages_0094ce20
// Address:  0x94ce20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 55 a8 00 00 00 00 00
// Decoded value:   00a85560

pointer PTR_NumGarages_0094ce20 = 00a85560;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e30` | CGarages::Init | CGarages | READ | No |
| `0x4d3f80` | CGarages::Init_AfterRestart | CGarages | READ | No |
| `0x4d3f30` | CGarages::Shutdown | CGarages | READ | No |
| `0x4da864` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | READ | No |
| `0x4dabcc` | CGarages::AllRespraysCloseOrOpen | CGarages | READ | No |
| `0x4da734` | CGarages::FindGarageForObject | CGarages | READ | No |
| `0x4d7364` | CGarages::FindGarageIndex | CGarages | READ | No |
| `0x4d6e7c` | CGarages::AddOne | CGarages | READ | No |
| `0x67d21c` | CGarages::Load | CGarages | READ | No |
| `0x67ce70` | CGarages::Save | CGarages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa85560` | — | — | — | DATA | No |
