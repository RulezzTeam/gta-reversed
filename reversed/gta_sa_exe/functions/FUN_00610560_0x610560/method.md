# Function: `FUN_00610560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610560` |
| **Signature** | `undefined FUN_00610560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x610560\n0x6106be"]
    BB1["Block 1\n0x6106c0\n0x6106c0"]
    BB2["Block 2\n0x6106ca\n0x6106cb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610560 | 0x6106be | 0 | 2 |
| 1 | 0x6106c0 | 0x6106c0 | 1 | 1 |
| 2 | 0x6106ca | 0x6106cb | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00610560["FUN_00610560"]
    FUN_00610bf0_caller["FUN_00610bf0"]
    FUN_00610bf0_caller --> FUN_00610560
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00610bf0` | `—` | `0x610bf0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c0bc68` | `0xc0bc68` | .data | 5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610cb5` | FUN_00610bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
