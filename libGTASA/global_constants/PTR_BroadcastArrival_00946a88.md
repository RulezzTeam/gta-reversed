# Global `PTR_BroadcastArrival_00946a88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946a88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 24 6a 00 00 00 00 00`

**Decoded Value:** `006a24dc`

### C-like Declaration

```c
// Global Variable: PTR_BroadcastArrival_00946a88
// Address:  0x946a88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 24 6a 00 00 00 00 00
// Decoded value:   006a24dc

pointer PTR_BroadcastArrival_00946a88 = 006a24dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b3b4` | CPedAttractorManager::BroadcastArrival | CPedAttractorManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a24dc` | CPedAttractorManager::BroadcastArrival | — | — | DATA | No |
