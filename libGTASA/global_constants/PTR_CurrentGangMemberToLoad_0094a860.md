# Global `PTR_CurrentGangMemberToLoad_0094a860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a860` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 2e a7 00 00 00 00 00`

**Decoded Value:** `00a72eac`

### C-like Declaration

```c
// Global Variable: PTR_CurrentGangMemberToLoad_0094a860
// Address:  0x94a860
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 2e a7 00 00 00 00 00
// Decoded value:   00a72eac

pointer PTR_CurrentGangMemberToLoad_0094a860 = 00a72eac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x493c34` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x493cd4` | CStreaming::StreamZoneModels | CStreaming | READ | No |
| `0x49a42c` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72eac` | — | — | — | DATA | No |
