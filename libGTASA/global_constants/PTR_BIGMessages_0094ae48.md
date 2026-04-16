# Global `PTR_BIGMessages_0094ae48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 f9 d9 00 00 00 00 00`

**Decoded Value:** `00d9f988`

### C-like Declaration

```c
// Global Variable: PTR_BIGMessages_0094ae48
// Address:  0x94ae48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 f9 d9 00 00 00 00 00
// Decoded value:   00d9f988

pointer PTR_BIGMessages_0094ae48 = 00d9f988;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76bfa8` | CMessages::ClearMessages | CMessages | READ | No |
| `0x76b2c8` | CMessages::Process | CMessages | READ | No |
| `0x76b69c` | CMessages::Display | CMessages | READ | No |
| `0x76af14` | CMessages::Init | CMessages | READ | No |
| `0x76ccec` | CMessages::ClearThisBigPrint | CMessages | READ | No |
| `0x76cf08` | CMessages::ClearThisBigPrintNow | CMessages | READ | No |
| `0x76c154` | CMessages::AddBigMessage | CMessages | READ | No |
| `0x76c198` | CMessages::AddBigMessageQ | CMessages | READ | No |
| `0x76c5f0` | CMessages::AddBigMessageWithNumber | CMessages | READ | No |
| `0x76c6b0` | CMessages::AddBigMessageWithNumberQ | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9f988` | — | — | — | DATA | No |
