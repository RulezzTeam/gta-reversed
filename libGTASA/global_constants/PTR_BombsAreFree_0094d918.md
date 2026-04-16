# Global `PTR_BombsAreFree_0094d918`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d918` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7d 55 a8 00 00 00 00 00`

**Decoded Value:** `00a8557d`

### C-like Declaration

```c
// Global Variable: PTR_BombsAreFree_0094d918
// Address:  0x94d918
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7d 55 a8 00 00 00 00 00
// Decoded value:   00a8557d

pointer PTR_BombsAreFree_0094d918 = 00a8557d;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3e60` | CGarages::Init | CGarages | READ | No |
| `0x67d230` | CGarages::Load | CGarages | READ | No |
| `0x67ce94` | CGarages::Save | CGarages | READ | No |
| `0x4d5f00` | CGarage::Update | CGarage | READ | No |
| `0x4d5b0c` | CGarage::Update | CGarage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8557d` | — | — | — | DATA | No |
