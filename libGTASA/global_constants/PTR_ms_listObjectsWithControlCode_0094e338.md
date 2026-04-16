# Global `PTR_ms_listObjectsWithControlCode_0094e338`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e338` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 83 d1 00 00 00 00 00`

**Decoded Value:** `00d18348`

### C-like Declaration

```c
// Global Variable: PTR_ms_listObjectsWithControlCode_0094e338
// Address:  0x94e338
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 83 d1 00 00 00 00 00
// Decoded value:   00d18348

pointer PTR_ms_listObjectsWithControlCode_0094e338 = 00d18348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63bbbc` | CObject::Init | CObject | READ | No |
| `0x63bec8` | CObject::~CObject | CObject | READ | No |
| `0x60c188` | CWorld::Process | CWorld | READ | No |
| `0x63bfb4` | CObject::RemoveFromControlCodeList | CObject | READ | No |
| `0x607368` | CWorld::ShutDown | CWorld | READ | No |
| `0x335ce4` | _GLOBAL__sub_I_World.cpp | — | READ | No |
| `0x63c728` | CObject::AddToControlCodeList | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd18348` | — | — | — | DATA | No |
