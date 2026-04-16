# Global `PTR_vtable_00950c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 25 93 00 00 00 00 00`

**Decoded Value:** `009325f0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950c40
// Address:  0x950c40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 25 93 00 00 00 00 00
// Decoded value:   009325f0

pointer PTR_vtable_00950c40 = 009325f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b1410` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | READ | No |
| `0x6b14e4` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | READ | No |
| `0x7297cc` | CTaskComplexGangLeader::ScanForStuff | CTaskComplexGangLeader | READ | No |
| `0x6b1114` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | READ | No |
| `0x6b11f0` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | READ | No |
| `0x6b4108` | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | READ | No |
| `0x6b4148` | CEventCreatePartnerTask::~CEventCreatePartnerTask | CEventCreatePartnerTask | READ | No |
| `0x6b41cc` | CEventCreatePartnerTask::Clone | CEventCreatePartnerTask | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9325f0` | — | — | — | DATA | No |
