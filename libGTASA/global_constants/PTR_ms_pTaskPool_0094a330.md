# Global `PTR_ms_pTaskPool_0094a330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a330` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3be8`

### C-like Declaration

```c
// Global Variable: PTR_ms_pTaskPool_0094a330
// Address:  0x94a330
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 3b cc 00 00 00 00 00
// Decoded value:   00cc3be8

pointer PTR_ms_pTaskPool_0094a330 = 00cc3be8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f206c` | CPools::ShutDown | CPools | READ | No |
| `0x5f1970` | CPools::Initialise | CPools | READ | No |
| `0x6d7354` | CTask::IsTaskPtr | CTask | READ | No |
| `0x6d7418` | CTask::operator_new | CTask | READ | No |
| `0x6d749c` | CTask::operator_delete | CTask | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3be8` | — | — | — | DATA | No |
