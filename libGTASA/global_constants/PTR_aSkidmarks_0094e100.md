# Global `PTR_aSkidmarks_0094e100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 79 df 00 00 00 00 00`

**Decoded Value:** `00df7918`

### C-like Declaration

```c
// Global Variable: PTR_aSkidmarks_0094e100
// Address:  0x94e100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 79 df 00 00 00 00 00
// Decoded value:   00df7918

pointer PTR_aSkidmarks_0094e100 = 00df7918;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e3364` | CSkidmarks::RegisterOne | CSkidmarks | READ | No |
| `0x7e2e5c` | CSkidmarks::Init | CSkidmarks | READ | No |
| `0x7e2ee8` | CSkidmarks::Clear | CSkidmarks | READ | No |
| `0x7e2f14` | CSkidmarks::Update | CSkidmarks | READ | No |
| `0x7e3030` | CSkidmarks::Render | CSkidmarks | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf7918` | — | — | — | DATA | No |
