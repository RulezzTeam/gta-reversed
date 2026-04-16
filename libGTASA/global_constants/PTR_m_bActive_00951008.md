# Global `PTR_m_bActive_00951008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951008` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 58 b0 00 00 00 00 00`

**Decoded Value:** `00b058b8`

### C-like Declaration

```c
// Global Variable: PTR_m_bActive_00951008
// Address:  0x951008
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 58 b0 00 00 00 00 00
// Decoded value:   00b058b8

pointer PTR_m_bActive_00951008 = 00b058b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x530bfc` | CStuntJumpManager::SetActive | CStuntJumpManager | READ | No |
| `0x5303a0` | CStuntJumpManager::Init | CStuntJumpManager | READ | No |
| `0x530538` | CStuntJumpManager::Update | CStuntJumpManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb058b8` | — | — | — | DATA | No |
