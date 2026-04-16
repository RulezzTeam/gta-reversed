# Global `s_EventChatPartnerResponse_00845797`

| Property | Value |
| -------- | ----- |
| **Address** | `0x845797` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `45 76 65 6e 74 43 68 61 74 50 61 72 74 6e 65 72 52 65 73 70 6f 6e 73 65 00`

**Decoded Value:** `EventChatPartnerResponse`

### C-like Declaration

```c
// Global Variable: s_EventChatPartnerResponse_00845797
// Address:  0x845797
// Type:     TerminatedCString
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 45 76 65 6e 74 43 68 61 74 50 61 72 74 6e 65 72 52 65 73 70 6f 6e 73 65 00
// Decoded value:   EventChatPartnerResponse

const char* s_EventChatPartnerResponse_00845797 = "EventChatPartnerResponse";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x551828` | CEventHandler::ComputeEventResponseTask | CEventHandler | PARAM | No |
| `0x5560ac` | CEventHandler::ComputeChatPartnerResponse | CEventHandler | PARAM | No |
