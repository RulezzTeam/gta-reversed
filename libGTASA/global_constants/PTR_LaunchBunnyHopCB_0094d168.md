# Global `PTR_LaunchBunnyHopCB_0094d168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc c0 78 00 00 00 00 00`

**Decoded Value:** `0078c0dc`

### C-like Declaration

```c
// Global Variable: PTR_LaunchBunnyHopCB_0094d168
// Address:  0x94d168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc c0 78 00 00 00 00 00
// Decoded value:   0078c0dc

pointer PTR_LaunchBunnyHopCB_0094d168 = 0078c0dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78b934` | CBmx::ProcessBunnyHop | CBmx | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x78c0dc` | CBmx::LaunchBunnyHopCB | — | — | DATA | No |
